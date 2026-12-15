# Embedded C

Questions: 39. Reference answers: https://embeddedinterview.com/topics/embedded-c/

## Progress

- [ ] [Q01](#q01) — What is volatile and when must you use it? `Easy`
- [ ] [Q02](#q02) — Does volatile make a variable thread-safe or atomic? `Medium`
- [ ] [Q03](#q03) — Can a pointer be volatile? Explain the declarations. `Medium`
- [ ] [Q04](#q04) — What is an ISR and what are the rules for writing one? `Easy`
- [ ] [Q05](#q05) — Can you pass parameters to or return a value from an ISR? `Easy`
- [ ] [Q06](#q06) — What is interrupt latency and how do you reduce it? `Medium`
- [ ] [Q07](#q07) — What is a critical section and how do you implement one on bare metal? `Medium`
- [ ] [Q08](#q08) — What is a reentrant function? `Medium`
- [ ] [Q09](#q09) — What is the difference between reentrant and thread-safe? `Hard`
- [ ] [Q10](#q10) — How do you set, clear, toggle and test a bit in a register? `Easy`
- [ ] [Q11](#q11) — Why can a read-modify-write on a register be dangerous? `Hard`
- [ ] [Q12](#q12) — What is bit-banding on Cortex-M? `Hard`
- [ ] [Q13](#q13) — What happens before main() runs on a microcontroller? `Medium`
- [ ] [Q14](#q14) — What is a microcontroller startup file and what does it contain (ARM Cortex-M4)? `Medium`
- [ ] [Q15](#q15) — What is a linker script and what does it contain? `Medium`
- [ ] [Q16](#q16) — What is the vector table? `Easy`
- [ ] [Q17](#q17) — What are weak symbols? `Medium`
- [ ] [Q18](#q18) — How do you place a variable or function at a specific address or section? `Medium`
- [ ] [Q19](#q19) — What is a watchdog timer and how should you use it? `Easy`
- [ ] [Q20](#q20) — What is debouncing and how do you implement it? `Easy`
- [ ] [Q21](#q21) — How do you scan a matrix keypad? `Medium`
- [ ] [Q22](#q22) — What is polling versus interrupts versus DMA? `Easy`
- [ ] [Q23](#q23) — What are the cache coherency problems with DMA? `Hard`
- [ ] [Q24](#q24) — What is a memory barrier and why would firmware need one? `Hard`
- [ ] [Q25](#q25) — What is the Arm calling convention (AAPCS), and why does it matter in embedded work? `Medium`
- [ ] [Q26](#q26) — What are compiler intrinsics, and when should you use them instead of inline assembly? `Medium`
- [ ] [Q27](#q27) — How do you implement a delay without blocking the CPU? `Medium`
- [ ] [Q28](#q28) — What is a super loop (foreground/background) architecture? `Easy`
- [ ] [Q29](#q29) — How do you write a state machine in C? `Medium`
- [ ] [Q30](#q30) — How do you design error handling in firmware? `Medium`
- [ ] [Q31](#q31) — What does the inline assembly __asm volatile("" ::: "memory") do? `Hard`
- [ ] [Q32](#q32) — How do you make a firmware image position independent or relocatable? `Hard`
- [ ] [Q33](#q33) — How does a bootloader jump to the application on Cortex-M? `Hard`
- [ ] [Q34](#q34) — What is MISRA C? `Easy`
- [ ] [Q35](#q35) — What are a HAL and a BSP, and how do they differ? `Medium`
- [ ] [Q36](#q36) — What is AUTOSAR and what are its main layers? `Medium`
- [ ] [Q37](#q37) — What does a typical SoC look like inside? `Medium`
- [ ] [Q38](#q38) — Which compiler optimisations can change how your C code behaves? `Hard`
- [ ] [Q39](#q39) — How do you access memory-mapped peripheral registers using pointers in Embedded C? `Easy`

---

## Q01

**What is volatile and when must you use it?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/embedded-c/what-is-volatile-and-when-must-you-use-it/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q02

**Does volatile make a variable thread-safe or atomic?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/embedded-c/does-volatile-make-a-variable-thread-safe-or-atomic/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q03

**Can a pointer be volatile? Explain the declarations.**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/embedded-c/can-a-pointer-be-volatile-explain-the-declarations/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q04

**What is an ISR and what are the rules for writing one?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/embedded-c/what-is-an-isr-and-what-are-the-rules-for-writing-one/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q05

**Can you pass parameters to or return a value from an ISR?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/embedded-c/can-you-pass-parameters-to-or-return-a-value-from-an-isr/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q06

**What is interrupt latency and how do you reduce it?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/embedded-c/what-is-interrupt-latency-and-how-do-you-reduce-it/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q07

**What is a critical section and how do you implement one on bare metal?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/embedded-c/what-is-a-critical-section-and-how-do-you-implement-one-on-bare-metal/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q08

**What is a reentrant function?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/embedded-c/what-is-a-reentrant-function/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q09

**What is the difference between reentrant and thread-safe?**

Level: `Hard` · [Reference](https://embeddedinterview.com/topics/embedded-c/what-is-the-difference-between-reentrant-and-thread-safe/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q10

**How do you set, clear, toggle and test a bit in a register?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/embedded-c/how-do-you-set-clear-toggle-and-test-a-bit-in-a-register/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q11

**Why can a read-modify-write on a register be dangerous?**

Level: `Hard` · [Reference](https://embeddedinterview.com/topics/embedded-c/why-can-a-read-modify-write-on-a-register-be-dangerous/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q12

**What is bit-banding on Cortex-M?**

Level: `Hard` · [Reference](https://embeddedinterview.com/topics/embedded-c/what-is-bit-banding-on-cortex-m/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q13

**What happens before main() runs on a microcontroller?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/embedded-c/what-happens-before-main-runs-on-a-microcontroller/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q14

**What is a microcontroller startup file and what does it contain (ARM Cortex-M4)?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/embedded-c/what-is-a-microcontroller-startup-file-and-what-does-it-contain-arm-co/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q15

**What is a linker script and what does it contain?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/embedded-c/what-is-a-linker-script-and-what-does-it-contain/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q16

**What is the vector table?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/embedded-c/what-is-the-vector-table/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q17

**What are weak symbols?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/embedded-c/what-are-weak-symbols/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q18

**How do you place a variable or function at a specific address or section?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/embedded-c/how-do-you-place-a-variable-or-function-at-a-specific-address-or-secti/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q19

**What is a watchdog timer and how should you use it?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/embedded-c/what-is-a-watchdog-timer-and-how-should-you-use-it/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q20

**What is debouncing and how do you implement it?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/embedded-c/what-is-debouncing-and-how-do-you-implement-it/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q21

**How do you scan a matrix keypad?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/embedded-c/how-do-you-scan-a-matrix-keypad/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q22

**What is polling versus interrupts versus DMA?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/embedded-c/what-is-polling-versus-interrupts-versus-dma/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q23

**What are the cache coherency problems with DMA?**

Level: `Hard` · [Reference](https://embeddedinterview.com/topics/embedded-c/what-are-the-cache-coherency-problems-with-dma/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q24

**What is a memory barrier and why would firmware need one?**

Level: `Hard` · [Reference](https://embeddedinterview.com/topics/embedded-c/what-is-a-memory-barrier-and-why-would-firmware-need-one/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q25

**What is the Arm calling convention (AAPCS), and why does it matter in embedded work?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/embedded-c/what-is-the-arm-calling-convention-aapcs-and-why-does-it-matter-in-emb/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q26

**What are compiler intrinsics, and when should you use them instead of inline assembly?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/embedded-c/what-are-compiler-intrinsics-and-when-should-you-use-them-instead-of-i/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q27

**How do you implement a delay without blocking the CPU?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/embedded-c/how-do-you-implement-a-delay-without-blocking-the-cpu/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q28

**What is a super loop (foreground/background) architecture?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/embedded-c/what-is-a-super-loop-foreground-background-architecture/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q29

**How do you write a state machine in C?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/embedded-c/how-do-you-write-a-state-machine-in-c/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q30

**How do you design error handling in firmware?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/embedded-c/how-do-you-design-error-handling-in-firmware/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q31

**What does the inline assembly __asm volatile("" ::: "memory") do?**

Level: `Hard` · [Reference](https://embeddedinterview.com/topics/embedded-c/what-does-the-inline-assembly-asm-volatile-memory-do/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q32

**How do you make a firmware image position independent or relocatable?**

Level: `Hard` · [Reference](https://embeddedinterview.com/topics/embedded-c/how-do-you-make-a-firmware-image-position-independent-or-relocatable/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q33

**How does a bootloader jump to the application on Cortex-M?**

Level: `Hard` · [Reference](https://embeddedinterview.com/topics/embedded-c/how-does-a-bootloader-jump-to-the-application-on-cortex-m/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q34

**What is MISRA C?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/embedded-c/what-is-misra-c/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q35

**What are a HAL and a BSP, and how do they differ?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/embedded-c/what-are-a-hal-and-a-bsp-and-how-do-they-differ/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q36

**What is AUTOSAR and what are its main layers?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/embedded-c/what-is-autosar-and-what-are-its-main-layers/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q37

**What does a typical SoC look like inside?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/embedded-c/what-does-a-typical-soc-look-like-inside/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q38

**Which compiler optimisations can change how your C code behaves?**

Level: `Hard` · [Reference](https://embeddedinterview.com/topics/embedded-c/which-compiler-optimisations-can-change-how-your-c-code-behaves/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q39

**How do you access memory-mapped peripheral registers using pointers in Embedded C?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/embedded-c/how-do-you-access-memory-mapped-peripheral-registers-using-pointers-in/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->
