# demacOprx - OS Simulation for CO2018

Operating System Simulation with DMA (Verilator RTL) for HCMC University of Technology Course CO2018.

## Build full OS simulation - The output file ./os

```bash
make os    # Build full OS simulation. The output file ./os
```
Run os simulation
```bash
# OS simulation
./os [configuration_file]
```

## Build only DMA module - The output file dma_testbench

```bash
make dma 
```
Run DMA module:
```bash
./dma_testbench
./dma_testbench 0x1000 0x2000 1024
```
## demacOprx environment
Ubuntu Virtual Machine image for Intel-x86 and AARCH64 (required HCMUT.SSO system)
[Course CO2018 Documentation](https://docs.google.com/document/d/1vCxl0sBotFjONqRJBAlnkTVYtlL1XZQrTyVl_dO0zxg/edit?usp=sharing "Course CO2018 Documentation - HCMC University of Technology")

## License

See [LICENSE](LICENSE) — educational use only for CO2018.

## Team Members

- **Nguyễn Trần Lan Châu** (2452164): MLQ scheduler (P1)
- **Phạm Trương Hoàng Long** (2452700): Virtual memory regions & physical frames (P2)
- **Nguyễn Việt Tùng** (2453391): System calls & memory isolation (P3)
- **Belda Jérémie Philippe** (2660010): 64-bit multi-level page tables (P4)
- **Morel Pierre Louis** (2660035): DMA & project coordination (P5)
