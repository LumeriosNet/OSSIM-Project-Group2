#include "common.h"
#include "syscall.h"
#include "queue.h"
#include <pthread.h>
#include <signal.h>
#include <sys/syscall.h>
#include <unistd.h>

extern pthread_mutex_t queue_lock;
extern pthread_t *dma_thread;
extern pid_t dma_cpu_tid;
extern int dma_busy;
extern struct pcb_t *dma_caller;
extern uint64_t dma_src, dma_dst, dma_size;

int __sys_dma(struct krnl_t *krnl, uint32_t pid, struct sc_regs *regs)
{
   struct pcb_t *caller = NULL;
   int i;

   pthread_mutex_lock(&queue_lock);
   if (dma_busy) {
      pthread_mutex_unlock(&queue_lock);
      return -1;
   }
   for (i = 0; i < krnl->running_list->size; i++)
      if (krnl->running_list->proc[i]->pid == pid)
         caller = krnl->running_list->proc[i];

   /* program the DMA registers then raise the dispatch signal */
   dma_busy = 1;
   dma_caller = caller;
   dma_cpu_tid = syscall(SYS_gettid);
   dma_src = regs->a1;
   dma_dst = regs->a2;
   dma_size = regs->a3;
   pthread_mutex_unlock(&queue_lock);

   pthread_kill(*dma_thread, SIGUSR1);

   return 0;
}
