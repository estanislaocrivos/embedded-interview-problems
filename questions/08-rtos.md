# RTOS & Real-Time Systems

Questions: 49. Reference answers: https://embeddedinterview.com/topics/rtos/

## Progress

- [ ] [Q01](#q01) — What is an RTOS? How is it different from a general-purpose operating system like Linux? `Easy`
- [ ] [Q02](#q02) — What is the difference between hard, soft and firm real-time systems? `Easy`
- [ ] [Q03](#q03) — What is determinism in an RTOS, and why is it important? `Easy`
- [ ] [Q04](#q04) — What are interrupt latency, scheduling latency, response time and jitter? `Easy`
- [ ] [Q05](#q05) — What is a task in RTOS? Explain different task states and state transitions. `Easy`
- [ ] [Q06](#q06) — What is a Task Control Block (TCB), and what information does it contain? `Easy`
- [ ] [Q07](#q07) — How does context switching work in an RTOS at the processor and register level? `Medium`
- [ ] [Q08](#q08) — What is the difference between preemptive and cooperative scheduling? `Easy`
- [ ] [Q09](#q09) — Explain priority-based scheduling and round-robin scheduling. `Easy`
- [ ] [Q10](#q10) — What are Rate Monotonic Scheduling (RMS) and Earliest Deadline First (EDF) scheduling? `Hard`
- [ ] [Q11](#q11) — What is task starvation, and how can it be prevented? `Medium`
- [ ] [Q12](#q12) — What is an RTOS tick? How does tickless idle mode work? `Medium`
- [ ] [Q13](#q13) — What is the difference between a mutex, binary semaphore and counting semaphore? `Medium`
- [ ] [Q14](#q14) — What is priority inversion? Explain priority inheritance and priority ceiling protocols. `Hard`
- [ ] [Q15](#q15) — What is deadlock? What are its necessary conditions, and how can it be prevented? `Medium`
- [ ] [Q16](#q16) — What is a race condition? How can you protect shared resources in an RTOS? `Medium`
- [ ] [Q17](#q17) — What is a critical section? How can it be implemented in single-core and multicore systems? `Medium`
- [ ] [Q18](#q18) — How do message queues, mailboxes, event flags and task notifications work? `Medium`
- [ ] [Q19](#q19) — How would you implement a producer-consumer mechanism using an RTOS? `Medium`
- [ ] [Q20](#q20) — How does an RTOS handle interrupts? Can an ISR trigger a context switch? `Medium`
- [ ] [Q21](#q21) — Why should blocking APIs and mutexes not be used inside an ISR? `Medium`
- [ ] [Q22](#q22) — Explain the role of SysTick, PendSV and SVC in an ARM Cortex-M RTOS port. `Medium`
- [ ] [Q23](#q23) — How does an RTOS manage task stacks and heap memory? How do you detect stack overflow? `Medium`
- [ ] [Q24](#q24) — What is the difference between static and dynamic memory allocation? How can memory fragmentation be avoided? `Medium`
- [ ] [Q25](#q25) — A high-priority task is ready but is not executing. How would you debug this issue? `Medium`
- [ ] [Q26](#q26) — How would you design a real-time system with multiple periodic tasks and ensure that all tasks meet their deadlines? `Hard`
- [ ] [Q27](#q27) — How does a multicore RTOS work? Explain SMP, AMP, CPU affinity, spinlocks and inter-core communication. `Hard`
- [ ] [Q28](#q28) — Explain Zephyr RTOS in very brief, its architecture, working and brief details about it `Easy`
- [ ] [Q29](#q29) — How does an RTOS scheduler pick the next task to run? `Medium`
- [ ] [Q30](#q30) — What is a counting semaphore? `Easy`
- [ ] [Q31](#q31) — How do priority inheritance and priority ceiling solve priority inversion? `Hard`
- [ ] [Q32](#q32) — What is a livelock and what is starvation? `Medium`
- [ ] [Q33](#q33) — What is a message queue and when should you use one? `Easy`
- [ ] [Q34](#q34) — What are stream buffers and message buffers, and when are they better than queues? `Medium`
- [ ] [Q35](#q35) — What are event groups / event flags? `Medium`
- [ ] [Q36](#q36) — What are FreeRTOS task notifications? `Medium`
- [ ] [Q37](#q37) — Why must you use the FromISR API variants in an interrupt? `Medium`
- [ ] [Q38](#q38) — What is the idle task and what is it used for? `Easy`
- [ ] [Q39](#q39) — How do you choose task priorities? Explain rate-monotonic scheduling. `Hard`
- [ ] [Q40](#q40) — How do you check whether a task set is schedulable? Give a worked example. `Hard`
- [ ] [Q41](#q41) — How much stack does a task need and how do you size it? `Medium`
- [ ] [Q42](#q42) — What are software timers in an RTOS? `Easy`
- [ ] [Q43](#q43) — What is the difference between vTaskDelay and vTaskDelayUntil? `Medium`
- [ ] [Q44](#q44) — How do you protect a shared resource between a task and an ISR? `Medium`
- [ ] [Q45](#q45) — How do you measure task execution time and CPU load in an RTOS? `Medium`
- [ ] [Q46](#q46) — How is memory allocated in an RTOS, and why prefer static allocation? `Medium`
- [ ] [Q47](#q47) — How does an RTOS work on a multi-core (SMP) processor? `Hard`
- [ ] [Q48](#q48) — What are common RTOS design mistakes? `Medium`
- [ ] [Q49](#q49) — How does Zephyr differ from FreeRTOS? `Medium`

---

## Q01

**What is an RTOS? How is it different from a general-purpose operating system like Linux?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/rtos/what-is-an-rtos-how-is-it-different-from-a-general-purpose-operating-s/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q02

**What is the difference between hard, soft and firm real-time systems?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/rtos/what-is-the-difference-between-hard-soft-and-firm-real-time-systems/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q03

**What is determinism in an RTOS, and why is it important?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/rtos/what-is-determinism-in-an-rtos-and-why-is-it-important/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q04

**What are interrupt latency, scheduling latency, response time and jitter?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/rtos/what-are-interrupt-latency-scheduling-latency-response-time-and-jitter/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q05

**What is a task in RTOS? Explain different task states and state transitions.**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/rtos/what-is-a-task-in-rtos-explain-different-task-states-and-state-transit/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q06

**What is a Task Control Block (TCB), and what information does it contain?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/rtos/what-is-a-task-control-block-tcb-and-what-information-does-it-contain/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q07

**How does context switching work in an RTOS at the processor and register level?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/rtos/how-does-context-switching-work-in-an-rtos-at-the-processor-and-regist/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q08

**What is the difference between preemptive and cooperative scheduling?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/rtos/what-is-the-difference-between-preemptive-and-cooperative-scheduling/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q09

**Explain priority-based scheduling and round-robin scheduling.**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/rtos/explain-priority-based-scheduling-and-round-robin-scheduling/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q10

**What are Rate Monotonic Scheduling (RMS) and Earliest Deadline First (EDF) scheduling?**

Level: `Hard` · [Reference](https://embeddedinterview.com/topics/rtos/what-are-rate-monotonic-scheduling-rms-and-earliest-deadline-first-edf/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q11

**What is task starvation, and how can it be prevented?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/rtos/what-is-task-starvation-and-how-can-it-be-prevented/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q12

**What is an RTOS tick? How does tickless idle mode work?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/rtos/what-is-an-rtos-tick-how-does-tickless-idle-mode-work/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q13

**What is the difference between a mutex, binary semaphore and counting semaphore?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/rtos/what-is-the-difference-between-a-mutex-binary-semaphore-and-counting-s/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q14

**What is priority inversion? Explain priority inheritance and priority ceiling protocols.**

Level: `Hard` · [Reference](https://embeddedinterview.com/topics/rtos/what-is-priority-inversion-explain-priority-inheritance-and-priority-c/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q15

**What is deadlock? What are its necessary conditions, and how can it be prevented?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/rtos/what-is-deadlock-what-are-its-necessary-conditions-and-how-can-it-be-p/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q16

**What is a race condition? How can you protect shared resources in an RTOS?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/rtos/what-is-a-race-condition-how-can-you-protect-shared-resources-in-an-rt/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q17

**What is a critical section? How can it be implemented in single-core and multicore systems?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/rtos/what-is-a-critical-section-how-can-it-be-implemented-in-single-core-an/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q18

**How do message queues, mailboxes, event flags and task notifications work?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/rtos/how-do-message-queues-mailboxes-event-flags-and-task-notifications-wor/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q19

**How would you implement a producer-consumer mechanism using an RTOS?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/rtos/how-would-you-implement-a-producer-consumer-mechanism-using-an-rtos/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q20

**How does an RTOS handle interrupts? Can an ISR trigger a context switch?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/rtos/how-does-an-rtos-handle-interrupts-can-an-isr-trigger-a-context-switch/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q21

**Why should blocking APIs and mutexes not be used inside an ISR?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/rtos/why-should-blocking-apis-and-mutexes-not-be-used-inside-an-isr/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q22

**Explain the role of SysTick, PendSV and SVC in an ARM Cortex-M RTOS port.**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/rtos/explain-the-role-of-systick-pendsv-and-svc-in-an-arm-cortex-m-rtos-por/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q23

**How does an RTOS manage task stacks and heap memory? How do you detect stack overflow?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/rtos/how-does-an-rtos-manage-task-stacks-and-heap-memory-how-do-you-detect/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q24

**What is the difference between static and dynamic memory allocation? How can memory fragmentation be avoided?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/rtos/what-is-the-difference-between-static-and-dynamic-memory-allocation-ho/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q25

**A high-priority task is ready but is not executing. How would you debug this issue?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/rtos/a-high-priority-task-is-ready-but-is-not-executing-how-would-you-debug/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q26

**How would you design a real-time system with multiple periodic tasks and ensure that all tasks meet their deadlines?**

Level: `Hard` · [Reference](https://embeddedinterview.com/topics/rtos/how-would-you-design-a-real-time-system-with-multiple-periodic-tasks-a/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q27

**How does a multicore RTOS work? Explain SMP, AMP, CPU affinity, spinlocks and inter-core communication.**

Level: `Hard` · [Reference](https://embeddedinterview.com/topics/rtos/how-does-a-multicore-rtos-work-explain-smp-amp-cpu-affinity-spinlocks/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q28

**Explain Zephyr RTOS in very brief, its architecture, working and brief details about it**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/rtos/explain-zephyr-rtos-in-very-brief-its-architecture-working-and-brief-d/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q29

**How does an RTOS scheduler pick the next task to run?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/rtos/how-does-an-rtos-scheduler-pick-the-next-task-to-run/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q30

**What is a counting semaphore?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/rtos/what-is-a-counting-semaphore/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q31

**How do priority inheritance and priority ceiling solve priority inversion?**

Level: `Hard` · [Reference](https://embeddedinterview.com/topics/rtos/how-do-priority-inheritance-and-priority-ceiling-solve-priority-invers/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q32

**What is a livelock and what is starvation?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/rtos/what-is-a-livelock-and-what-is-starvation/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q33

**What is a message queue and when should you use one?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/rtos/what-is-a-message-queue-and-when-should-you-use-one/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q34

**What are stream buffers and message buffers, and when are they better than queues?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/rtos/what-are-stream-buffers-and-message-buffers-and-when-are-they-better-t/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q35

**What are event groups / event flags?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/rtos/what-are-event-groups-event-flags/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q36

**What are FreeRTOS task notifications?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/rtos/what-are-freertos-task-notifications/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q37

**Why must you use the FromISR API variants in an interrupt?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/rtos/why-must-you-use-the-fromisr-api-variants-in-an-interrupt/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q38

**What is the idle task and what is it used for?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/rtos/what-is-the-idle-task-and-what-is-it-used-for/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q39

**How do you choose task priorities? Explain rate-monotonic scheduling.**

Level: `Hard` · [Reference](https://embeddedinterview.com/topics/rtos/how-do-you-choose-task-priorities-explain-rate-monotonic-scheduling/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q40

**How do you check whether a task set is schedulable? Give a worked example.**

Level: `Hard` · [Reference](https://embeddedinterview.com/topics/rtos/how-do-you-check-whether-a-task-set-is-schedulable-give-a-worked-examp/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q41

**How much stack does a task need and how do you size it?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/rtos/how-much-stack-does-a-task-need-and-how-do-you-size-it/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q42

**What are software timers in an RTOS?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/rtos/what-are-software-timers-in-an-rtos/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q43

**What is the difference between vTaskDelay and vTaskDelayUntil?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/rtos/what-is-the-difference-between-vtaskdelay-and-vtaskdelayuntil/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q44

**How do you protect a shared resource between a task and an ISR?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/rtos/how-do-you-protect-a-shared-resource-between-a-task-and-an-isr/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q45

**How do you measure task execution time and CPU load in an RTOS?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/rtos/how-do-you-measure-task-execution-time-and-cpu-load-in-an-rtos/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q46

**How is memory allocated in an RTOS, and why prefer static allocation?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/rtos/how-is-memory-allocated-in-an-rtos-and-why-prefer-static-allocation/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q47

**How does an RTOS work on a multi-core (SMP) processor?**

Level: `Hard` · [Reference](https://embeddedinterview.com/topics/rtos/how-does-an-rtos-work-on-a-multi-core-smp-processor/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q48

**What are common RTOS design mistakes?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/rtos/what-are-common-rtos-design-mistakes/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q49

**How does Zephyr differ from FreeRTOS?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/rtos/how-does-zephyr-differ-from-freertos/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->
