# C++ for Embedded

Questions: 74. Reference answers: https://embeddedinterview.com/topics/cpp-embedded/

## Progress

- [ ] [Q01](#q01) — Explain encapsulation, abstraction, inheritance and polymorphism with embedded system use cases. `Easy`
- [ ] [Q02](#q02) — What are constructors and destructors? When are they called? `Easy`
- [ ] [Q03](#q03) — What is the difference between a structure and a class in C++? `Easy`
- [ ] [Q04](#q04) — What are the differences between function overloading, function overriding and operator overloading? `Easy`
- [ ] [Q05](#q05) — What is the difference between C and C++ for embedded systems? `Easy`
- [ ] [Q06](#q06) — How do virtual functions work? What is a vtable? `Medium`
- [ ] [Q07](#q07) — How is memory organized in a C++ program? Explain stack, heap, text, data and BSS segments. `Easy`
- [ ] [Q08](#q08) — What is the difference between malloc()/free() and new/delete? `Easy`
- [ ] [Q09](#q09) — Why is dynamic memory allocation often avoided in embedded and real-time systems? `Easy`
- [ ] [Q10](#q10) — What is RAII (Resource Acquisition Is Initialization)? How can it be used to manage hardware resources, locks and memory? `Medium`
- [ ] [Q11](#q11) — What are smart pointers? Explain unique_ptr, shared_ptr and weak_ptr, including their runtime overhead. `Medium`
- [ ] [Q12](#q12) — What is placement new? How is it useful in embedded systems? `Medium`
- [ ] [Q13](#q13) — What are shallow copy and deep copy? Explain copy constructors, move constructors and the Rule of Three, Five and Zero. `Medium`
- [ ] [Q14](#q14) — What is the difference between compile-time and runtime polymorphism? `Easy`
- [ ] [Q15](#q15) — What are virtual functions? Explain how vtables and vptrs typically work internally and their memory and performance overhead. `Medium`
- [ ] [Q16](#q16) — What is a pure virtual function? What is an abstract class, and how can it be used to design hardware abstraction layers? `Medium`
- [ ] [Q17](#q17) — Why should a polymorphic base class have a virtual destructor when objects are deleted through base-class pointers? `Medium`
- [ ] [Q18](#q18) — What is the diamond problem in C++? How does virtual inheritance solve it? `Hard`
- [ ] [Q19](#q19) — What are the differences between static and dynamic binding? `Easy`
- [ ] [Q20](#q20) — Explain const, constexpr, volatile, static and mutable in C++. How are they used in embedded systems? `Medium`
- [ ] [Q21](#q21) — What are C++ templates? How can templates provide zero-overhead hardware abstraction, and when can they cause code bloat? `Medium`
- [ ] [Q22](#q22) — What is the difference between pointers and references in C++? When should each be used? `Easy`
- [ ] [Q23](#q23) — What are C++ exceptions and RTTI? Why are they often disabled in embedded and safety-critical systems? `Medium`
- [ ] [Q24](#q24) — Can the C++ Standard Template Library (STL) be used in embedded systems? Which containers are suitable for resource-constrained devices? `Medium`
- [ ] [Q25](#q25) — What is extern "C"? Explain name mangling and how C++ code interacts with existing C-based device drivers and libraries. `Easy`
- [ ] [Q26](#q26) — How are global and static C++ objects initialized before main()? What is the static initialization order fiasco? `Medium`
- [ ] [Q27](#q27) — What is the difference between volatile, std::atomic and mutexes? Explain their roles in interrupt handling and multithreaded applications. `Medium`
- [ ] [Q28](#q28) — How do C++ threads, mutexes, condition variables and lock guards work? What challenges arise when using them in real-time systems? `Medium`
- [ ] [Q29](#q29) — How would you design a reusable C++ hardware abstraction layer for UART, SPI, I2C and GPIO without introducing unnecessary runtime overhead? `Hard`
- [ ] [Q30](#q30) — How would you optimize a C++ application for deterministic execution, low memory consumption, small binary size and real-time performance on an embedded target? `Hard`
- [ ] [Q31](#q31) — What are lvalues, rvalues, lvalue references and rvalue references in C++? `Medium`
- [ ] [Q32](#q32) — What is move semantics? How does std::move() work internally, and does it actually move data? `Medium`
- [ ] [Q33](#q33) — What is the difference between pass by value, pass by reference and pass by pointer? `Easy`
- [ ] [Q34](#q34) — Explain static_cast, dynamic_cast, const_cast and reinterpret_cast. When should each be used in embedded systems? `Medium`
- [ ] [Q35](#q35) — What are inline functions? What is the difference between inline functions and macros? `Easy`
- [ ] [Q36](#q36) — What are lambda expressions in C++? Explain capture by value and capture by reference, along with their memory overhead. `Medium`
- [ ] [Q37](#q37) — What are friend functions and friend classes? When should they be used? `Easy`
- [ ] [Q38](#q38) — What is the difference between enum and enum class? Which is more suitable for hardware register definitions? `Easy`
- [ ] [Q39](#q39) — How is a C++ object laid out in memory? Explain padding, alignment, member variables and inherited members. `Medium`
- [ ] [Q40](#q40) — What is the size of an empty class in C++? Why is it not zero? `Easy`
- [ ] [Q41](#q41) — What is the difference between object lifetime, scope and storage duration? `Medium`
- [ ] [Q42](#q42) — What are dangling pointers, dangling references, memory leaks and use-after-free errors? How do you detect them? `Medium`
- [ ] [Q43](#q43) — What is object slicing in C++? How can it be prevented? `Medium`
- [ ] [Q44](#q44) — In what order are constructors and destructors called in multilevel and multiple inheritance? `Medium`
- [ ] [Q45](#q45) — What is a memory pool? How can custom memory allocators improve deterministic memory allocation in embedded C++? `Hard`
- [ ] [Q46](#q46) — What are memory alignment, alignas and alignof? Why are they important for DMA buffers, cache lines and hardware registers? `Medium`
- [ ] [Q47](#q47) — Explain the complete C++ compilation process, including preprocessing, compilation, assembly and linking. `Easy`
- [ ] [Q48](#q48) — What is the One Definition Rule (ODR)? What causes multiple-definition and undefined-reference linker errors? `Medium`
- [ ] [Q49](#q49) — What is template specialization? Explain full and partial template specialization. `Medium`
- [ ] [Q50](#q50) — What is CRTP (Curiously Recurring Template Pattern)? How does it enable static polymorphism without virtual function dispatch? `Medium`
- [ ] [Q51](#q51) — What are auto, decltype and type inference in C++? Do they introduce runtime overhead? `Easy`
- [ ] [Q52](#q52) — What are the differences between constexpr, consteval and constinit? `Medium`
- [ ] [Q53](#q53) — What is undefined behavior in C++? Explain common examples and their consequences in embedded systems. `Medium`
- [ ] [Q54](#q54) — Explain the C++ memory model and memory ordering. What are relaxed, acquire, release and sequentially consistent operations? `Hard`
- [ ] [Q55](#q55) — What is the difference between lock-free, wait-free and blocking algorithms? Why are they important in real-time systems? `Hard`
- [ ] [Q56](#q56) — What are race conditions, data races, deadlocks, livelocks and starvation? How can they be prevented? `Medium`
- [ ] [Q57](#q57) — How does the C++ compiler reorder memory operations? What are compiler barriers, memory barriers and atomic fences? `Hard`
- [ ] [Q58](#q58) — What are MISRA C++ and AUTOSAR C++ guidelines? Why are they important in automotive and safety-critical embedded systems? `Medium`
- [ ] [Q59](#q59) — How would you implement memory-mapped hardware register access using C++ classes and templates while ensuring correct volatile access, alignment and register size? `Hard`
- [ ] [Q60](#q60) — An embedded C++ application crashes randomly after running for several hours. How would you debug stack corruption, heap corruption, invalid object lifetimes, corrupted vtable pointers and concurrency issues? `Hard`
- [ ] [Q61](#q61) — What is CRTP and how does static polymorphism compare with virtual functions? `Hard`
- [ ] [Q62](#q62) — What is RAII? `Easy`
- [ ] [Q63](#q63) — What are move semantics and why do they matter even without a heap? `Medium`
- [ ] [Q64](#q64) — What are constexpr and consteval? `Medium`
- [ ] [Q65](#q65) — Why are exceptions and RTTI often disabled in embedded C++? `Medium`
- [ ] [Q66](#q66) — What are templates and what is code bloat? `Medium`
- [ ] [Q67](#q67) — What are smart pointers and should you use them on an MCU? `Medium`
- [ ] [Q68](#q68) — What is the difference between new/delete and malloc/free? `Easy`
- [ ] [Q69](#q69) — What is placement new and when is it used in embedded code? `Medium`
- [ ] [Q70](#q70) — What does volatile mean in C++ and what changed in C++20? `Hard`
- [ ] [Q71](#q71) — How do you model a hardware register in type-safe C++? `Hard`
- [ ] [Q72](#q72) — What is the static initialisation order fiasco? `Medium`
- [ ] [Q73](#q73) — How do you call C code from C++ and C++ from C (extern "C")? `Easy`
- [ ] [Q74](#q74) — Which standard library features are safe on a microcontroller? `Medium`

---

## Q01

**Explain encapsulation, abstraction, inheritance and polymorphism with embedded system use cases.**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/explain-encapsulation-abstraction-inheritance-and-polymorphism-with-em/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q02

**What are constructors and destructors? When are they called?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/what-are-constructors-and-destructors-when-are-they-called/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q03

**What is the difference between a structure and a class in C++?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/what-is-the-difference-between-a-structure-and-a-class-in-c/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q04

**What are the differences between function overloading, function overriding and operator overloading?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/what-are-the-differences-between-function-overloading-function-overrid/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q05

**What is the difference between C and C++ for embedded systems?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/what-is-the-difference-between-c-and-c-for-embedded-systems/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q06

**How do virtual functions work? What is a vtable?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/how-do-virtual-functions-work-what-is-a-vtable/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q07

**How is memory organized in a C++ program? Explain stack, heap, text, data and BSS segments.**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/how-is-memory-organized-in-a-c-program-explain-stack-heap-text-data-an/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q08

**What is the difference between malloc()/free() and new/delete?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/what-is-the-difference-between-malloc-free-and-new-delete/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q09

**Why is dynamic memory allocation often avoided in embedded and real-time systems?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/why-is-dynamic-memory-allocation-often-avoided-in-embedded-and-real-ti/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q10

**What is RAII (Resource Acquisition Is Initialization)? How can it be used to manage hardware resources, locks and memory?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/what-is-raii-resource-acquisition-is-initialization-how-can-it-be-used/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q11

**What are smart pointers? Explain unique_ptr, shared_ptr and weak_ptr, including their runtime overhead.**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/what-are-smart-pointers-explain-unique-ptr-shared-ptr-and-weak-ptr-inc/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q12

**What is placement new? How is it useful in embedded systems?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/what-is-placement-new-how-is-it-useful-in-embedded-systems/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q13

**What are shallow copy and deep copy? Explain copy constructors, move constructors and the Rule of Three, Five and Zero.**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/what-are-shallow-copy-and-deep-copy-explain-copy-constructors-move-con/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q14

**What is the difference between compile-time and runtime polymorphism?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/what-is-the-difference-between-compile-time-and-runtime-polymorphism/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q15

**What are virtual functions? Explain how vtables and vptrs typically work internally and their memory and performance overhead.**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/what-are-virtual-functions-explain-how-vtables-and-vptrs-typically-wor/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q16

**What is a pure virtual function? What is an abstract class, and how can it be used to design hardware abstraction layers?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/what-is-a-pure-virtual-function-what-is-an-abstract-class-and-how-can/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q17

**Why should a polymorphic base class have a virtual destructor when objects are deleted through base-class pointers?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/why-should-a-polymorphic-base-class-have-a-virtual-destructor-when-obj/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q18

**What is the diamond problem in C++? How does virtual inheritance solve it?**

Level: `Hard` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/what-is-the-diamond-problem-in-c-how-does-virtual-inheritance-solve-it/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q19

**What are the differences between static and dynamic binding?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/what-are-the-differences-between-static-and-dynamic-binding/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q20

**Explain const, constexpr, volatile, static and mutable in C++. How are they used in embedded systems?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/explain-const-constexpr-volatile-static-and-mutable-in-c-how-are-they/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q21

**What are C++ templates? How can templates provide zero-overhead hardware abstraction, and when can they cause code bloat?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/what-are-c-templates-how-can-templates-provide-zero-overhead-hardware/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q22

**What is the difference between pointers and references in C++? When should each be used?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/what-is-the-difference-between-pointers-and-references-in-c-when-shoul/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q23

**What are C++ exceptions and RTTI? Why are they often disabled in embedded and safety-critical systems?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/what-are-c-exceptions-and-rtti-why-are-they-often-disabled-in-embedded/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q24

**Can the C++ Standard Template Library (STL) be used in embedded systems? Which containers are suitable for resource-constrained devices?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/can-the-c-standard-template-library-stl-be-used-in-embedded-systems-wh/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q25

**What is extern "C"? Explain name mangling and how C++ code interacts with existing C-based device drivers and libraries.**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/what-is-extern-c-explain-name-mangling-and-how-c-code-interacts-with-e/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q26

**How are global and static C++ objects initialized before main()? What is the static initialization order fiasco?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/how-are-global-and-static-c-objects-initialized-before-main-what-is-th/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q27

**What is the difference between volatile, std::atomic and mutexes? Explain their roles in interrupt handling and multithreaded applications.**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/what-is-the-difference-between-volatile-stdatomic-and-mutexes-explain/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q28

**How do C++ threads, mutexes, condition variables and lock guards work? What challenges arise when using them in real-time systems?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/how-do-c-threads-mutexes-condition-variables-and-lock-guards-work-what/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q29

**How would you design a reusable C++ hardware abstraction layer for UART, SPI, I2C and GPIO without introducing unnecessary runtime overhead?**

Level: `Hard` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/how-would-you-design-a-reusable-c-hardware-abstraction-layer-for-uart/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q30

**How would you optimize a C++ application for deterministic execution, low memory consumption, small binary size and real-time performance on an embedded target?**

Level: `Hard` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/how-would-you-optimize-a-c-application-for-deterministic-execution-low/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q31

**What are lvalues, rvalues, lvalue references and rvalue references in C++?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/what-are-lvalues-rvalues-lvalue-references-and-rvalue-references-in-c/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q32

**What is move semantics? How does std::move() work internally, and does it actually move data?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/what-is-move-semantics-how-does-stdmove-work-internally-and-does-it-ac/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q33

**What is the difference between pass by value, pass by reference and pass by pointer?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/what-is-the-difference-between-pass-by-value-pass-by-reference-and-pas/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q34

**Explain static_cast, dynamic_cast, const_cast and reinterpret_cast. When should each be used in embedded systems?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/explain-static-cast-dynamic-cast-const-cast-and-reinterpret-cast-when/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q35

**What are inline functions? What is the difference between inline functions and macros?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/what-are-inline-functions-what-is-the-difference-between-inline-functi/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q36

**What are lambda expressions in C++? Explain capture by value and capture by reference, along with their memory overhead.**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/what-are-lambda-expressions-in-c-explain-capture-by-value-and-capture/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q37

**What are friend functions and friend classes? When should they be used?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/what-are-friend-functions-and-friend-classes-when-should-they-be-used/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q38

**What is the difference between enum and enum class? Which is more suitable for hardware register definitions?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/what-is-the-difference-between-enum-and-enum-class-which-is-more-suita/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q39

**How is a C++ object laid out in memory? Explain padding, alignment, member variables and inherited members.**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/how-is-a-c-object-laid-out-in-memory-explain-padding-alignment-member/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q40

**What is the size of an empty class in C++? Why is it not zero?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/what-is-the-size-of-an-empty-class-in-c-why-is-it-not-zero/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q41

**What is the difference between object lifetime, scope and storage duration?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/what-is-the-difference-between-object-lifetime-scope-and-storage-durat/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q42

**What are dangling pointers, dangling references, memory leaks and use-after-free errors? How do you detect them?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/what-are-dangling-pointers-dangling-references-memory-leaks-and-use-af/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q43

**What is object slicing in C++? How can it be prevented?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/what-is-object-slicing-in-c-how-can-it-be-prevented/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q44

**In what order are constructors and destructors called in multilevel and multiple inheritance?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/in-what-order-are-constructors-and-destructors-called-in-multilevel-an/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q45

**What is a memory pool? How can custom memory allocators improve deterministic memory allocation in embedded C++?**

Level: `Hard` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/what-is-a-memory-pool-how-can-custom-memory-allocators-improve-determi/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q46

**What are memory alignment, alignas and alignof? Why are they important for DMA buffers, cache lines and hardware registers?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/what-are-memory-alignment-alignas-and-alignof-why-are-they-important-f/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q47

**Explain the complete C++ compilation process, including preprocessing, compilation, assembly and linking.**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/explain-the-complete-c-compilation-process-including-preprocessing-com/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q48

**What is the One Definition Rule (ODR)? What causes multiple-definition and undefined-reference linker errors?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/what-is-the-one-definition-rule-odr-what-causes-multiple-definition-an/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q49

**What is template specialization? Explain full and partial template specialization.**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/what-is-template-specialization-explain-full-and-partial-template-spec/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q50

**What is CRTP (Curiously Recurring Template Pattern)? How does it enable static polymorphism without virtual function dispatch?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/what-is-crtp-curiously-recurring-template-pattern-how-does-it-enable-s/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q51

**What are auto, decltype and type inference in C++? Do they introduce runtime overhead?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/what-are-auto-decltype-and-type-inference-in-c-do-they-introduce-runti/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q52

**What are the differences between constexpr, consteval and constinit?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/what-are-the-differences-between-constexpr-consteval-and-constinit/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q53

**What is undefined behavior in C++? Explain common examples and their consequences in embedded systems.**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/what-is-undefined-behavior-in-c-explain-common-examples-and-their-cons/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q54

**Explain the C++ memory model and memory ordering. What are relaxed, acquire, release and sequentially consistent operations?**

Level: `Hard` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/explain-the-c-memory-model-and-memory-ordering-what-are-relaxed-acquir/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q55

**What is the difference between lock-free, wait-free and blocking algorithms? Why are they important in real-time systems?**

Level: `Hard` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/what-is-the-difference-between-lock-free-wait-free-and-blocking-algori/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q56

**What are race conditions, data races, deadlocks, livelocks and starvation? How can they be prevented?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/what-are-race-conditions-data-races-deadlocks-livelocks-and-starvation/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q57

**How does the C++ compiler reorder memory operations? What are compiler barriers, memory barriers and atomic fences?**

Level: `Hard` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/how-does-the-c-compiler-reorder-memory-operations-what-are-compiler-ba/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q58

**What are MISRA C++ and AUTOSAR C++ guidelines? Why are they important in automotive and safety-critical embedded systems?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/what-are-misra-c-and-autosar-c-guidelines-why-are-they-important-in-au/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q59

**How would you implement memory-mapped hardware register access using C++ classes and templates while ensuring correct volatile access, alignment and register size?**

Level: `Hard` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/how-would-you-implement-memory-mapped-hardware-register-access-using-c/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q60

**An embedded C++ application crashes randomly after running for several hours. How would you debug stack corruption, heap corruption, invalid object lifetimes, corrupted vtable pointers and concurrency issues?**

Level: `Hard` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/an-embedded-c-application-crashes-randomly-after-running-for-several-h/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q61

**What is CRTP and how does static polymorphism compare with virtual functions?**

Level: `Hard` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/what-is-crtp-and-how-does-static-polymorphism-compare-with-virtual-fun/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q62

**What is RAII?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/what-is-raii/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q63

**What are move semantics and why do they matter even without a heap?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/what-are-move-semantics-and-why-do-they-matter-even-without-a-heap/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q64

**What are constexpr and consteval?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/what-are-constexpr-and-consteval/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q65

**Why are exceptions and RTTI often disabled in embedded C++?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/why-are-exceptions-and-rtti-often-disabled-in-embedded-c/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q66

**What are templates and what is code bloat?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/what-are-templates-and-what-is-code-bloat/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q67

**What are smart pointers and should you use them on an MCU?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/what-are-smart-pointers-and-should-you-use-them-on-an-mcu/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q68

**What is the difference between new/delete and malloc/free?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/what-is-the-difference-between-new-delete-and-malloc-free/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q69

**What is placement new and when is it used in embedded code?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/what-is-placement-new-and-when-is-it-used-in-embedded-code/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q70

**What does volatile mean in C++ and what changed in C++20?**

Level: `Hard` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/what-does-volatile-mean-in-c-and-what-changed-in-c-20/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q71

**How do you model a hardware register in type-safe C++?**

Level: `Hard` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/how-do-you-model-a-hardware-register-in-type-safe-c/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q72

**What is the static initialisation order fiasco?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/what-is-the-static-initialisation-order-fiasco/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q73

**How do you call C code from C++ and C++ from C (extern "C")?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/how-do-you-call-c-code-from-c-and-c-from-c-extern-c/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q74

**Which standard library features are safe on a microcontroller?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/cpp-embedded/which-standard-library-features-are-safe-on-a-microcontroller/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->
