# Linux Kernel & Device Drivers

Questions: 64. Reference answers: https://embeddedinterview.com/topics/linux-device-drivers/

## Progress

- [ ] [Q01](#q01) — What is the difference between kernel space and user space? `Easy`
- [ ] [Q02](#q02) — What is a loadable kernel module? `Easy`
- [ ] [Q03](#q03) — What is the difference between insmod and modprobe? `Easy`
- [ ] [Q04](#q04) — What are the types of device drivers in Linux? `Easy`
- [ ] [Q05](#q05) — How do you write a character driver? `Medium`
- [ ] [Q06](#q06) — Explain ioctl in brief with complete flow. `Medium`
- [ ] [Q07](#q07) — How do you implement ioctl in a character driver, with a complete example? `Hard`
- [ ] [Q08](#q08) — What are major and minor numbers? `Easy`
- [ ] [Q09](#q09) — Why use copy_to_user and copy_from_user instead of memcpy? `Medium`
- [ ] [Q10](#q10) — What is the Linux device model (bus, device, driver)? `Medium`
- [ ] [Q11](#q11) — What is a platform device and platform driver? `Medium`
- [ ] [Q12](#q12) — How do you write an I2C (or SPI) client driver? `Medium`
- [ ] [Q13](#q13) — What is the device tree and why is it used? `Medium`
- [ ] [Q14](#q14) — What are device tree overlays? `Medium`
- [ ] [Q15](#q15) — What are the devm_ (managed) APIs? `Medium`
- [ ] [Q16](#q16) — What is pinctrl, and how do GPIO, clock and regulator frameworks work in drivers? `Medium`
- [ ] [Q17](#q17) — What is deferred probing (-EPROBE_DEFER)? `Medium`
- [ ] [Q18](#q18) — What are top halves and bottom halves? `Medium`
- [ ] [Q19](#q19) — What is the difference between a tasklet, a workqueue and a threaded IRQ? `Hard`
- [ ] [Q20](#q20) — What is atomic context and what can't you do in it? `Medium`
- [ ] [Q21](#q21) — What is the difference between a spinlock and a mutex in the kernel? `Medium`
- [ ] [Q22](#q22) — When should you use spin_lock_irqsave? `Hard`
- [ ] [Q23](#q23) — What are atomic_t, RCU and seqlocks? `Hard`
- [ ] [Q24](#q24) — What are wait queues and completions? `Medium`
- [ ] [Q25](#q25) — How does user space wait for events from a driver (poll/select)? `Medium`
- [ ] [Q26](#q26) — What is sysfs and how do you add attributes? `Medium`
- [ ] [Q27](#q27) — What is the difference between procfs, sysfs and debugfs? `Easy`
- [ ] [Q28](#q28) — What is the difference between kmalloc, vmalloc and kzalloc? `Medium`
- [ ] [Q29](#q29) — What do GFP_KERNEL and GFP_ATOMIC mean? `Easy`
- [ ] [Q30](#q30) — How does a driver access device registers? `Medium`
- [ ] [Q31](#q31) — How do drivers do DMA in Linux? `Hard`
- [ ] [Q32](#q32) — How does mmap work in a driver? `Hard`
- [ ] [Q33](#q33) — What are kernel timers, hrtimers and delays? `Medium`
- [ ] [Q34](#q34) — How does power management work for drivers (system suspend and runtime PM)? `Hard`
- [ ] [Q35](#q35) — What is PREEMPT_RT and what changes for drivers? `Hard`
- [ ] [Q36](#q36) — How do you write a user-space driver, and when is it a good idea (UIO, VFIO, spidev, libgpiod)? `Medium`
- [ ] [Q37](#q37) — How does the kernel boot on an ARM64 system? `Medium`
- [ ] [Q38](#q38) — How do you debug a kernel oops or panic? `Medium`
- [ ] [Q39](#q39) — What is the DRM/KMS display stack? `Hard`
- [ ] [Q40](#q40) — What is the difference between a kernel thread and a user thread? `Easy`
- [ ] [Q41](#q41) — How do you build an out-of-tree kernel module? `Easy`
- [ ] [Q42](#q42) — What is the difference between dma_alloc_coherent and dma_map_single? `Medium`
- [ ] [Q43](#q43) — How do you debug a display underflow or a black screen on Linux DRM/KMS? `Hard`
- [ ] [Q44](#q44) — What is the Linux kernel? `Medium`
- [ ] [Q45](#q45) — What is kernel preemption? `Medium`
- [ ] [Q46](#q46) — What is process context versus interrupt context? `Medium`
- [ ] [Q47](#q47) — Why can't you sleep in interrupt context? `Medium`
- [ ] [Q48](#q48) — What is a softirq? `Medium`
- [ ] [Q49](#q49) — What is a tasklet? `Medium`
- [ ] [Q50](#q50) — What is a workqueue? `Medium`
- [ ] [Q51](#q51) — What is deferred work in Linux? `Medium`
- [ ] [Q52](#q52) — What is RCU? `Medium`
- [ ] [Q53](#q53) — Why can vmalloc() be slower than kmalloc()? `Medium`
- [ ] [Q54](#q54) — What is scatter-gather DMA? `Medium`
- [ ] [Q55](#q55) — What is DMA-coherent memory? `Medium`
- [ ] [Q56](#q56) — What is the difference between platform and PCI drivers? `Medium`
- [ ] [Q57](#q57) — What are probe() and remove() in Linux drivers? `Medium`
- [ ] [Q58](#q58) — What is file_operations? `Medium`
- [ ] [Q59](#q59) — What is a hardware interrupt versus a software interrupt? `Medium`
- [ ] [Q60](#q60) — What are MSI and MSI-X? `Medium`
- [ ] [Q61](#q61) — What is a shared interrupt? `Medium`
- [ ] [Q62](#q62) — What is interrupt affinity? `Medium`
- [ ] [Q63](#q63) — What is an interrupt storm? `Medium`
- [ ] [Q64](#q64) — What is interrupt balancing? `Medium`

---

## Q01

**What is the difference between kernel space and user space?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/linux-device-drivers/what-is-the-difference-between-kernel-space-and-user-space/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q02

**What is a loadable kernel module?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/linux-device-drivers/what-is-a-loadable-kernel-module/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q03

**What is the difference between insmod and modprobe?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/linux-device-drivers/what-is-the-difference-between-insmod-and-modprobe/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q04

**What are the types of device drivers in Linux?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/linux-device-drivers/what-are-the-types-of-device-drivers-in-linux/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q05

**How do you write a character driver?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/linux-device-drivers/how-do-you-write-a-character-driver/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q06

**Explain ioctl in brief with complete flow.**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/linux-device-drivers/explain-ioctl-in-brief-with-complete-flow/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q07

**How do you implement ioctl in a character driver, with a complete example?**

Level: `Hard` · [Reference](https://embeddedinterview.com/topics/linux-device-drivers/how-do-you-implement-ioctl-in-a-character-driver-with-a-complete-examp/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q08

**What are major and minor numbers?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/linux-device-drivers/what-are-major-and-minor-numbers/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q09

**Why use copy_to_user and copy_from_user instead of memcpy?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/linux-device-drivers/why-use-copy-to-user-and-copy-from-user-instead-of-memcpy/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q10

**What is the Linux device model (bus, device, driver)?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/linux-device-drivers/what-is-the-linux-device-model-bus-device-driver/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q11

**What is a platform device and platform driver?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/linux-device-drivers/what-is-a-platform-device-and-platform-driver/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q12

**How do you write an I2C (or SPI) client driver?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/linux-device-drivers/how-do-you-write-an-i2c-or-spi-client-driver/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q13

**What is the device tree and why is it used?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/linux-device-drivers/what-is-the-device-tree-and-why-is-it-used/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q14

**What are device tree overlays?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/linux-device-drivers/what-are-device-tree-overlays/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q15

**What are the devm_ (managed) APIs?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/linux-device-drivers/what-are-the-devm-managed-apis/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q16

**What is pinctrl, and how do GPIO, clock and regulator frameworks work in drivers?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/linux-device-drivers/what-is-pinctrl-and-how-do-gpio-clock-and-regulator-frameworks-work-in/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q17

**What is deferred probing (-EPROBE_DEFER)?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/linux-device-drivers/what-is-deferred-probing-eprobe-defer/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q18

**What are top halves and bottom halves?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/linux-device-drivers/what-are-top-halves-and-bottom-halves/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q19

**What is the difference between a tasklet, a workqueue and a threaded IRQ?**

Level: `Hard` · [Reference](https://embeddedinterview.com/topics/linux-device-drivers/what-is-the-difference-between-a-tasklet-a-workqueue-and-a-threaded-ir/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q20

**What is atomic context and what can't you do in it?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/linux-device-drivers/what-is-atomic-context-and-what-cant-you-do-in-it/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q21

**What is the difference between a spinlock and a mutex in the kernel?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/linux-device-drivers/what-is-the-difference-between-a-spinlock-and-a-mutex-in-the-kernel/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q22

**When should you use spin_lock_irqsave?**

Level: `Hard` · [Reference](https://embeddedinterview.com/topics/linux-device-drivers/when-should-you-use-spin-lock-irqsave/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q23

**What are atomic_t, RCU and seqlocks?**

Level: `Hard` · [Reference](https://embeddedinterview.com/topics/linux-device-drivers/what-are-atomic-t-rcu-and-seqlocks/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q24

**What are wait queues and completions?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/linux-device-drivers/what-are-wait-queues-and-completions/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q25

**How does user space wait for events from a driver (poll/select)?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/linux-device-drivers/how-does-user-space-wait-for-events-from-a-driver-poll-select/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q26

**What is sysfs and how do you add attributes?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/linux-device-drivers/what-is-sysfs-and-how-do-you-add-attributes/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q27

**What is the difference between procfs, sysfs and debugfs?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/linux-device-drivers/what-is-the-difference-between-procfs-sysfs-and-debugfs/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q28

**What is the difference between kmalloc, vmalloc and kzalloc?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/linux-device-drivers/what-is-the-difference-between-kmalloc-vmalloc-and-kzalloc/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q29

**What do GFP_KERNEL and GFP_ATOMIC mean?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/linux-device-drivers/what-do-gfp-kernel-and-gfp-atomic-mean/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q30

**How does a driver access device registers?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/linux-device-drivers/how-does-a-driver-access-device-registers/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q31

**How do drivers do DMA in Linux?**

Level: `Hard` · [Reference](https://embeddedinterview.com/topics/linux-device-drivers/how-do-drivers-do-dma-in-linux/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q32

**How does mmap work in a driver?**

Level: `Hard` · [Reference](https://embeddedinterview.com/topics/linux-device-drivers/how-does-mmap-work-in-a-driver/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q33

**What are kernel timers, hrtimers and delays?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/linux-device-drivers/what-are-kernel-timers-hrtimers-and-delays/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q34

**How does power management work for drivers (system suspend and runtime PM)?**

Level: `Hard` · [Reference](https://embeddedinterview.com/topics/linux-device-drivers/how-does-power-management-work-for-drivers-system-suspend-and-runtime/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q35

**What is PREEMPT_RT and what changes for drivers?**

Level: `Hard` · [Reference](https://embeddedinterview.com/topics/linux-device-drivers/what-is-preempt-rt-and-what-changes-for-drivers/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q36

**How do you write a user-space driver, and when is it a good idea (UIO, VFIO, spidev, libgpiod)?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/linux-device-drivers/how-do-you-write-a-user-space-driver-and-when-is-it-a-good-idea-uio-vf/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q37

**How does the kernel boot on an ARM64 system?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/linux-device-drivers/how-does-the-kernel-boot-on-an-arm64-system/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q38

**How do you debug a kernel oops or panic?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/linux-device-drivers/how-do-you-debug-a-kernel-oops-or-panic/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q39

**What is the DRM/KMS display stack?**

Level: `Hard` · [Reference](https://embeddedinterview.com/topics/linux-device-drivers/what-is-the-drm-kms-display-stack/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q40

**What is the difference between a kernel thread and a user thread?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/linux-device-drivers/what-is-the-difference-between-a-kernel-thread-and-a-user-thread/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q41

**How do you build an out-of-tree kernel module?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/linux-device-drivers/how-do-you-build-an-out-of-tree-kernel-module/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q42

**What is the difference between dma_alloc_coherent and dma_map_single?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/linux-device-drivers/what-is-the-difference-between-dma-alloc-coherent-and-dma-map-single/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q43

**How do you debug a display underflow or a black screen on Linux DRM/KMS?**

Level: `Hard` · [Reference](https://embeddedinterview.com/topics/linux-device-drivers/how-do-you-debug-a-display-underflow-or-a-black-screen-on-linux-drm-km/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q44

**What is the Linux kernel?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/linux-device-drivers/what-is-the-linux-kernel/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q45

**What is kernel preemption?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/linux-device-drivers/what-is-kernel-preemption/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q46

**What is process context versus interrupt context?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/linux-device-drivers/what-is-process-context-versus-interrupt-context/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q47

**Why can't you sleep in interrupt context?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/linux-device-drivers/why-cant-you-sleep-in-interrupt-context/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q48

**What is a softirq?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/linux-device-drivers/what-is-a-softirq/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q49

**What is a tasklet?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/linux-device-drivers/what-is-a-tasklet/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q50

**What is a workqueue?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/linux-device-drivers/what-is-a-workqueue/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q51

**What is deferred work in Linux?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/linux-device-drivers/what-is-deferred-work-in-linux/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q52

**What is RCU?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/linux-device-drivers/what-is-rcu/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q53

**Why can vmalloc() be slower than kmalloc()?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/linux-device-drivers/why-can-vmalloc-be-slower-than-kmalloc/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q54

**What is scatter-gather DMA?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/linux-device-drivers/what-is-scatter-gather-dma/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q55

**What is DMA-coherent memory?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/linux-device-drivers/what-is-dma-coherent-memory/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q56

**What is the difference between platform and PCI drivers?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/linux-device-drivers/what-is-the-difference-between-platform-and-pci-drivers/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q57

**What are probe() and remove() in Linux drivers?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/linux-device-drivers/what-are-probe-and-remove-in-linux-drivers/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q58

**What is file_operations?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/linux-device-drivers/what-is-file-operations/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q59

**What is a hardware interrupt versus a software interrupt?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/linux-device-drivers/what-is-a-hardware-interrupt-versus-a-software-interrupt/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q60

**What are MSI and MSI-X?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/linux-device-drivers/what-are-msi-and-msi-x/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q61

**What is a shared interrupt?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/linux-device-drivers/what-is-a-shared-interrupt/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q62

**What is interrupt affinity?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/linux-device-drivers/what-is-interrupt-affinity/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q63

**What is an interrupt storm?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/linux-device-drivers/what-is-an-interrupt-storm/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q64

**What is interrupt balancing?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/linux-device-drivers/what-is-interrupt-balancing/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->
