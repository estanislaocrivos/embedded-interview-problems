# Virtualization (QEMU & KVM)

Questions: 33. Reference answers: https://embeddedinterview.com/topics/virtualization/

## Progress

- [ ] [Q01](#q01) — What is the difference between emulation and virtualization (QEMU TCG vs KVM)? `Easy`
- [ ] [Q02](#q02) — What is a hypervisor, and what is the difference between type 1 and type 2? `Easy`
- [ ] [Q03](#q03) — What are the ARMv8 exception levels, and how does virtualization use EL2? `Medium`
- [ ] [Q04](#q04) — What happens in QEMU when you start a virtual machine? Explain the code flow. `Hard`
- [ ] [Q05](#q05) — Explain full QEMU flow in brief, with all functions for ARM SoC i.MX8 on x86 `Hard`
- [ ] [Q06](#q06) — How does QEMU's TCG translate and run guest code? `Hard`
- [ ] [Q07](#q07) — How do you use QEMU to run and debug an ARM64 Linux kernel? `Medium`
- [ ] [Q08](#q08) — What is the QEMU Object Model (QOM), and how is a device model added? `Hard`
- [ ] [Q09](#q09) — How does QEMU model guest memory and MMIO (MemoryRegion and AddressSpace)? `Hard`
- [ ] [Q10](#q10) — How does QEMU use KVM? Explain the ioctl sequence and the run loop. `Hard`
- [ ] [Q11](#q11) — What causes a VM exit on ARM, and how is an MMIO access handled? `Hard`
- [ ] [Q12](#q12) — What is two-stage address translation (stage 2, IPA)? `Hard`
- [ ] [Q13](#q13) — How are interrupts and timers virtualized on ARM (vGIC and the generic timer)? `Hard`
- [ ] [Q14](#q14) — What is virtio, and why is it faster than emulating a real device? `Medium`
- [ ] [Q15](#q15) — How does hardware virtualization on x86 compare with ARM? `Hard`
- [ ] [Q16](#q16) — What is device passthrough (VFIO) and when would you use it? `Hard`
- [ ] [Q17](#q17) — What is an IOMMU? `Medium`
- [ ] [Q18](#q18) — What is IOVA? `Medium`
- [ ] [Q19](#q19) — What is DMA remapping? `Medium`
- [ ] [Q20](#q20) — How do VFIO and IOMMU work together? `Medium`
- [ ] [Q21](#q21) — What is PCI passthrough? `Medium`
- [ ] [Q22](#q22) — How does a CPU communicate with a GPU? `Medium`
- [ ] [Q23](#q23) — How does GPU memory allocation work? `Medium`
- [ ] [Q24](#q24) — What is pinned memory versus pageable memory? `Medium`
- [ ] [Q25](#q25) — What is CUDA Unified Memory? `Medium`
- [ ] [Q26](#q26) — What is GPU zero-copy memory? `Medium`
- [ ] [Q27](#q27) — What is PCIe BAR memory? `Medium`
- [ ] [Q28](#q28) — How does PCIe DMA work? `Medium`
- [ ] [Q29](#q29) — What is a GPU page fault? `Medium`
- [ ] [Q30](#q30) — What is a GPU MMU and GPU virtual memory? `Medium`
- [ ] [Q31](#q31) — How does GPU context switching work? `Medium`
- [ ] [Q32](#q32) — Why can GPU context switching be expensive? `Medium`
- [ ] [Q33](#q33) — What is GPU scheduling versus CPU scheduling? `Medium`

---

## Q01

**What is the difference between emulation and virtualization (QEMU TCG vs KVM)?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/virtualization/what-is-the-difference-between-emulation-and-virtualization-qemu-tcg-v/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q02

**What is a hypervisor, and what is the difference between type 1 and type 2?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/virtualization/what-is-a-hypervisor-and-what-is-the-difference-between-type-1-and-typ/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q03

**What are the ARMv8 exception levels, and how does virtualization use EL2?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/virtualization/what-are-the-armv8-exception-levels-and-how-does-virtualization-use-el/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q04

**What happens in QEMU when you start a virtual machine? Explain the code flow.**

Level: `Hard` · [Reference](https://embeddedinterview.com/topics/virtualization/what-happens-in-qemu-when-you-start-a-virtual-machine-explain-the-code/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q05

**Explain full QEMU flow in brief, with all functions for ARM SoC i.MX8 on x86**

Level: `Hard` · [Reference](https://embeddedinterview.com/topics/virtualization/explain-full-qemu-flow-in-brief-with-all-functions-for-arm-soc-imx8-on/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q06

**How does QEMU's TCG translate and run guest code?**

Level: `Hard` · [Reference](https://embeddedinterview.com/topics/virtualization/how-does-qemus-tcg-translate-and-run-guest-code/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q07

**How do you use QEMU to run and debug an ARM64 Linux kernel?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/virtualization/how-do-you-use-qemu-to-run-and-debug-an-arm64-linux-kernel/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q08

**What is the QEMU Object Model (QOM), and how is a device model added?**

Level: `Hard` · [Reference](https://embeddedinterview.com/topics/virtualization/what-is-the-qemu-object-model-qom-and-how-is-a-device-model-added/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q09

**How does QEMU model guest memory and MMIO (MemoryRegion and AddressSpace)?**

Level: `Hard` · [Reference](https://embeddedinterview.com/topics/virtualization/how-does-qemu-model-guest-memory-and-mmio-memoryregion-and-addressspac/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q10

**How does QEMU use KVM? Explain the ioctl sequence and the run loop.**

Level: `Hard` · [Reference](https://embeddedinterview.com/topics/virtualization/how-does-qemu-use-kvm-explain-the-ioctl-sequence-and-the-run-loop/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q11

**What causes a VM exit on ARM, and how is an MMIO access handled?**

Level: `Hard` · [Reference](https://embeddedinterview.com/topics/virtualization/what-causes-a-vm-exit-on-arm-and-how-is-an-mmio-access-handled/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q12

**What is two-stage address translation (stage 2, IPA)?**

Level: `Hard` · [Reference](https://embeddedinterview.com/topics/virtualization/what-is-two-stage-address-translation-stage-2-ipa/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q13

**How are interrupts and timers virtualized on ARM (vGIC and the generic timer)?**

Level: `Hard` · [Reference](https://embeddedinterview.com/topics/virtualization/how-are-interrupts-and-timers-virtualized-on-arm-vgic-and-the-generic/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q14

**What is virtio, and why is it faster than emulating a real device?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/virtualization/what-is-virtio-and-why-is-it-faster-than-emulating-a-real-device/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q15

**How does hardware virtualization on x86 compare with ARM?**

Level: `Hard` · [Reference](https://embeddedinterview.com/topics/virtualization/how-does-hardware-virtualization-on-x86-compare-with-arm/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q16

**What is device passthrough (VFIO) and when would you use it?**

Level: `Hard` · [Reference](https://embeddedinterview.com/topics/virtualization/what-is-device-passthrough-vfio-and-when-would-you-use-it/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q17

**What is an IOMMU?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/virtualization/what-is-an-iommu/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q18

**What is IOVA?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/virtualization/what-is-iova/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q19

**What is DMA remapping?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/virtualization/what-is-dma-remapping/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q20

**How do VFIO and IOMMU work together?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/virtualization/how-do-vfio-and-iommu-work-together/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q21

**What is PCI passthrough?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/virtualization/what-is-pci-passthrough/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q22

**How does a CPU communicate with a GPU?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/virtualization/how-does-a-cpu-communicate-with-a-gpu/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q23

**How does GPU memory allocation work?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/virtualization/how-does-gpu-memory-allocation-work/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q24

**What is pinned memory versus pageable memory?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/virtualization/what-is-pinned-memory-versus-pageable-memory/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q25

**What is CUDA Unified Memory?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/virtualization/what-is-cuda-unified-memory/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q26

**What is GPU zero-copy memory?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/virtualization/what-is-gpu-zero-copy-memory/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q27

**What is PCIe BAR memory?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/virtualization/what-is-pcie-bar-memory/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q28

**How does PCIe DMA work?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/virtualization/how-does-pcie-dma-work/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q29

**What is a GPU page fault?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/virtualization/what-is-a-gpu-page-fault/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q30

**What is a GPU MMU and GPU virtual memory?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/virtualization/what-is-a-gpu-mmu-and-gpu-virtual-memory/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q31

**How does GPU context switching work?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/virtualization/how-does-gpu-context-switching-work/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q32

**Why can GPU context switching be expensive?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/virtualization/why-can-gpu-context-switching-be-expensive/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q33

**What is GPU scheduling versus CPU scheduling?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/virtualization/what-is-gpu-scheduling-versus-cpu-scheduling/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->
