# Operating System Concepts

Questions: 58. Reference answers: https://embeddedinterview.com/topics/operating-systems/

## Progress

- [ ] [Q01](#q01) — What are the main jobs of an operating system kernel, and what is the difference between a monolithic kernel and a microkernel? `Easy`
- [ ] [Q02](#q02) — What is the difference between a process and a thread? `Easy`
- [ ] [Q03](#q03) — What are the states of a process, and how does a process move between them? `Easy`
- [ ] [Q04](#q04) — What information does the OS keep about each process (the PCB / task_struct)? `Medium`
- [ ] [Q05](#q05) — What happens during an OS context switch, and why is it expensive? `Medium`
- [ ] [Q06](#q06) — What happens during fork() and exec()? `Medium`
- [ ] [Q07](#q07) — What is a zombie process and an orphan process? `Easy`
- [ ] [Q08](#q08) — What is virtual memory and why is it used? `Easy`
- [ ] [Q09](#q09) — What is paging and what is a page fault? `Medium`
- [ ] [Q10](#q10) — How do multi-level page tables work? Calculate the size of the page tables. `Medium`
- [ ] [Q11](#q11) — What is a TLB, and how do you calculate the effective memory access time? `Medium`
- [ ] [Q12](#q12) — Why is the page size usually 4 KB? What happens with smaller or larger pages? `Medium`
- [ ] [Q13](#q13) — What are page replacement algorithms (FIFO, LRU, Clock), and what is Belady's anomaly? `Medium`
- [ ] [Q14](#q14) — What is an inverted page table? `Hard`
- [ ] [Q15](#q15) — What is the difference between an MMU and an MPU? `Easy`
- [ ] [Q16](#q16) — What are the common IPC mechanisms? `Easy`
- [ ] [Q17](#q17) — What is a race condition, and what is a critical section? `Easy`
- [ ] [Q18](#q18) — What is a spinlock, and what are its advantages and disadvantages? `Medium`
- [ ] [Q19](#q19) — What is a semaphore, and how does it differ from a mutex in POSIX? How are semaphores used for mutual exclusion and for synchronisation? `Medium`
- [ ] [Q20](#q20) — What is a condition variable, and how do you build a thread-safe queue with one? `Medium`
- [ ] [Q21](#q21) — Why does an OS need a scheduler, and what criteria are used to judge scheduling algorithms? `Easy`
- [ ] [Q22](#q22) — Compare FCFS, SJF, SRTF and Round Robin with a worked example. `Medium`
- [ ] [Q23](#q23) — How does the Linux scheduler work (CFS and EEVDF)? `Hard`
- [ ] [Q24](#q24) — What is the difference between SCHED_FIFO, SCHED_RR and SCHED_DEADLINE in Linux? `Medium`
- [ ] [Q25](#q25) — What is processor affinity, and when should you control it? `Medium`
- [ ] [Q26](#q26) — What are the ways a CPU can communicate with an I/O device (polling, interrupts, DMA)? `Easy`
- [ ] [Q27](#q27) — What is a system call and how does it work? `Medium`
- [ ] [Q28](#q28) — What is thrashing? `Easy`
- [ ] [Q29](#q29) — Walk through what happens when malloc(4 KB) is called on ARM64 Linux. `Medium`
- [ ] [Q30](#q30) — What is a memory barrier, and why is it needed on ARM? `Medium`
- [ ] [Q31](#q31) — What is a Linux process? `Medium`
- [ ] [Q32](#q32) — What is a thread? `Medium`
- [ ] [Q33](#q33) — What is the difference between fork() and clone()? `Medium`
- [ ] [Q34](#q34) — What do wait() and exit() do? `Medium`
- [ ] [Q35](#q35) — What is copy-on-write? `Medium`
- [ ] [Q36](#q36) — What are Linux scheduling classes? `Medium`
- [ ] [Q37](#q37) — What are nice values? `Medium`
- [ ] [Q38](#q38) — What is starvation? `Medium`
- [ ] [Q39](#q39) — What is priority inversion? `Medium`
- [ ] [Q40](#q40) — What is priority inheritance? `Medium`
- [ ] [Q41](#q41) — What is the difference between virtual and physical addresses? `Medium`
- [ ] [Q42](#q42) — What is a page and a page frame? `Medium`
- [ ] [Q43](#q43) — What is a page table entry (PTE)? `Medium`
- [ ] [Q44](#q44) — What is a page directory? `Medium`
- [ ] [Q45](#q45) — What is the difference between minor and major page faults? `Medium`
- [ ] [Q46](#q46) — What is the difference between a page fault and a segmentation fault? `Medium`
- [ ] [Q47](#q47) — What is NUMA? `Medium`
- [ ] [Q48](#q48) — What is NUMA versus UMA? `Medium`
- [ ] [Q49](#q49) — What is NUMA first-touch allocation? `Medium`
- [ ] [Q50](#q50) — What is NUMA-aware scheduling? `Medium`
- [ ] [Q51](#q51) — What is a binary semaphore? `Medium`
- [ ] [Q52](#q52) — What is a reader-writer lock? `Medium`
- [ ] [Q53](#q53) — What is compare-and-swap (CAS)? `Medium`
- [ ] [Q54](#q54) — What is lock-free programming? `Medium`
- [ ] [Q55](#q55) — What is a compiler barrier versus a CPU memory barrier? `Medium`
- [ ] [Q56](#q56) — Why can spinlocks be inefficient in user space? `Medium`
- [ ] [Q57](#q57) — Which IPC mechanism is fastest? `Medium`
- [ ] [Q58](#q58) — Explain mutex, semaphore and spinlock in very brief. `Medium`

---

## Q01

**What are the main jobs of an operating system kernel, and what is the difference between a monolithic kernel and a microkernel?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/operating-systems/what-are-the-main-jobs-of-an-operating-system-kernel-and-what-is-the-d/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q02

**What is the difference between a process and a thread?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/operating-systems/what-is-the-difference-between-a-process-and-a-thread/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q03

**What are the states of a process, and how does a process move between them?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/operating-systems/what-are-the-states-of-a-process-and-how-does-a-process-move-between-t/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q04

**What information does the OS keep about each process (the PCB / task_struct)?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/operating-systems/what-information-does-the-os-keep-about-each-process-the-pcb-task-stru/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q05

**What happens during an OS context switch, and why is it expensive?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/operating-systems/what-happens-during-an-os-context-switch-and-why-is-it-expensive/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q06

**What happens during fork() and exec()?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/operating-systems/what-happens-during-fork-and-exec/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q07

**What is a zombie process and an orphan process?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/operating-systems/what-is-a-zombie-process-and-an-orphan-process/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q08

**What is virtual memory and why is it used?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/operating-systems/what-is-virtual-memory-and-why-is-it-used/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q09

**What is paging and what is a page fault?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/operating-systems/what-is-paging-and-what-is-a-page-fault/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q10

**How do multi-level page tables work? Calculate the size of the page tables.**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/operating-systems/how-do-multi-level-page-tables-work-calculate-the-size-of-the-page-tab/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q11

**What is a TLB, and how do you calculate the effective memory access time?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/operating-systems/what-is-a-tlb-and-how-do-you-calculate-the-effective-memory-access-tim/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q12

**Why is the page size usually 4 KB? What happens with smaller or larger pages?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/operating-systems/why-is-the-page-size-usually-4-kb-what-happens-with-smaller-or-larger/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q13

**What are page replacement algorithms (FIFO, LRU, Clock), and what is Belady's anomaly?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/operating-systems/what-are-page-replacement-algorithms-fifo-lru-clock-and-what-is-belady/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q14

**What is an inverted page table?**

Level: `Hard` · [Reference](https://embeddedinterview.com/topics/operating-systems/what-is-an-inverted-page-table/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q15

**What is the difference between an MMU and an MPU?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/operating-systems/what-is-the-difference-between-an-mmu-and-an-mpu/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q16

**What are the common IPC mechanisms?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/operating-systems/what-are-the-common-ipc-mechanisms/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q17

**What is a race condition, and what is a critical section?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/operating-systems/what-is-a-race-condition-and-what-is-a-critical-section/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q18

**What is a spinlock, and what are its advantages and disadvantages?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/operating-systems/what-is-a-spinlock-and-what-are-its-advantages-and-disadvantages/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q19

**What is a semaphore, and how does it differ from a mutex in POSIX? How are semaphores used for mutual exclusion and for synchronisation?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/operating-systems/what-is-a-semaphore-and-how-does-it-differ-from-a-mutex-in-posix-how-a/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q20

**What is a condition variable, and how do you build a thread-safe queue with one?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/operating-systems/what-is-a-condition-variable-and-how-do-you-build-a-thread-safe-queue/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q21

**Why does an OS need a scheduler, and what criteria are used to judge scheduling algorithms?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/operating-systems/why-does-an-os-need-a-scheduler-and-what-criteria-are-used-to-judge-sc/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q22

**Compare FCFS, SJF, SRTF and Round Robin with a worked example.**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/operating-systems/compare-fcfs-sjf-srtf-and-round-robin-with-a-worked-example/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q23

**How does the Linux scheduler work (CFS and EEVDF)?**

Level: `Hard` · [Reference](https://embeddedinterview.com/topics/operating-systems/how-does-the-linux-scheduler-work-cfs-and-eevdf/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q24

**What is the difference between SCHED_FIFO, SCHED_RR and SCHED_DEADLINE in Linux?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/operating-systems/what-is-the-difference-between-sched-fifo-sched-rr-and-sched-deadline/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q25

**What is processor affinity, and when should you control it?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/operating-systems/what-is-processor-affinity-and-when-should-you-control-it/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q26

**What are the ways a CPU can communicate with an I/O device (polling, interrupts, DMA)?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/operating-systems/what-are-the-ways-a-cpu-can-communicate-with-an-i-o-device-polling-int/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q27

**What is a system call and how does it work?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/operating-systems/what-is-a-system-call-and-how-does-it-work/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q28

**What is thrashing?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/operating-systems/what-is-thrashing/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q29

**Walk through what happens when malloc(4 KB) is called on ARM64 Linux.**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/operating-systems/walk-through-what-happens-when-malloc4-kb-is-called-on-arm64-linux/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q30

**What is a memory barrier, and why is it needed on ARM?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/operating-systems/what-is-a-memory-barrier-and-why-is-it-needed-on-arm/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q31

**What is a Linux process?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/operating-systems/what-is-a-linux-process/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q32

**What is a thread?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/operating-systems/what-is-a-thread/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q33

**What is the difference between fork() and clone()?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/operating-systems/what-is-the-difference-between-fork-and-clone/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q34

**What do wait() and exit() do?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/operating-systems/what-do-wait-and-exit-do/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q35

**What is copy-on-write?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/operating-systems/what-is-copy-on-write/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q36

**What are Linux scheduling classes?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/operating-systems/what-are-linux-scheduling-classes/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q37

**What are nice values?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/operating-systems/what-are-nice-values/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q38

**What is starvation?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/operating-systems/what-is-starvation/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q39

**What is priority inversion?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/operating-systems/what-is-priority-inversion/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q40

**What is priority inheritance?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/operating-systems/what-is-priority-inheritance/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q41

**What is the difference between virtual and physical addresses?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/operating-systems/what-is-the-difference-between-virtual-and-physical-addresses/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q42

**What is a page and a page frame?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/operating-systems/what-is-a-page-and-a-page-frame/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q43

**What is a page table entry (PTE)?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/operating-systems/what-is-a-page-table-entry-pte/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q44

**What is a page directory?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/operating-systems/what-is-a-page-directory/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q45

**What is the difference between minor and major page faults?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/operating-systems/what-is-the-difference-between-minor-and-major-page-faults/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q46

**What is the difference between a page fault and a segmentation fault?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/operating-systems/what-is-the-difference-between-a-page-fault-and-a-segmentation-fault/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q47

**What is NUMA?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/operating-systems/what-is-numa/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q48

**What is NUMA versus UMA?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/operating-systems/what-is-numa-versus-uma/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q49

**What is NUMA first-touch allocation?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/operating-systems/what-is-numa-first-touch-allocation/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q50

**What is NUMA-aware scheduling?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/operating-systems/what-is-numa-aware-scheduling/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q51

**What is a binary semaphore?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/operating-systems/what-is-a-binary-semaphore/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q52

**What is a reader-writer lock?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/operating-systems/what-is-a-reader-writer-lock/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q53

**What is compare-and-swap (CAS)?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/operating-systems/what-is-compare-and-swap-cas/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q54

**What is lock-free programming?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/operating-systems/what-is-lock-free-programming/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q55

**What is a compiler barrier versus a CPU memory barrier?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/operating-systems/what-is-a-compiler-barrier-versus-a-cpu-memory-barrier/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q56

**Why can spinlocks be inefficient in user space?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/operating-systems/why-can-spinlocks-be-inefficient-in-user-space/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q57

**Which IPC mechanism is fastest?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/operating-systems/which-ipc-mechanism-is-fastest/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q58

**Explain mutex, semaphore and spinlock in very brief.**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/operating-systems/explain-mutex-semaphore-and-spinlock-in-very-brief/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->
