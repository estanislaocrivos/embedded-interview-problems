# C Programming

Questions: 40. Reference answers: https://embeddedinterview.com/topics/c-programming/

## Progress

- [ ] [Q01](#q01) — What are the storage classes in C? `Easy`
- [ ] [Q02](#q02) — What does the static keyword do in different contexts? `Easy`
- [ ] [Q03](#q03) — What is the difference between declaration and definition? `Easy`
- [ ] [Q04](#q04) — What is the use of the extern keyword? `Easy`
- [ ] [Q05](#q05) — What is the difference between const and #define? `Easy`
- [ ] [Q06](#q06) — What does const int *p, int *const p and const int *const p mean? `Medium`
- [ ] [Q07](#q07) — What is the difference between a macro and an inline function? `Medium`
- [ ] [Q08](#q08) — Why should macro arguments and bodies be wrapped in parentheses? `Easy`
- [ ] [Q09](#q09) — Why are multi-line macros wrapped in do { } while(0)? `Medium`
- [ ] [Q10](#q10) — What are # and ## in macros? `Medium`
- [ ] [Q11](#q11) — What is the difference between #include <file> and #include "file"? `Easy`
- [ ] [Q12](#q12) — What are include guards and #pragma once? `Easy`
- [ ] [Q13](#q13) — What is the difference between typedef and #define for creating type names? `Easy`
- [ ] [Q14](#q14) — What is undefined behaviour? Give examples. `Medium`
- [ ] [Q15](#q15) — What is a sequence point? `Hard`
- [ ] [Q16](#q16) — What is the size of an int, and what are fixed-width types? `Easy`
- [ ] [Q17](#q17) — Is char signed or unsigned, and why does it matter? `Medium`
- [ ] [Q18](#q18) — What is integer promotion? `Medium`
- [ ] [Q19](#q19) — What happens when you compare signed and unsigned integers? `Medium`
- [ ] [Q20](#q20) — What is the difference between ++i and i++? `Easy`
- [ ] [Q21](#q21) — What is the difference between a structure and a union? `Easy`
- [ ] [Q22](#q22) — What is structure padding and how do you avoid it? `Medium`
- [ ] [Q23](#q23) — What are bit-fields and what are their drawbacks? `Medium`
- [ ] [Q24](#q24) — What is an enum and how big is it? `Easy`
- [ ] [Q25](#q25) — What is the difference between malloc, calloc, realloc and free? `Easy`
- [ ] [Q26](#q26) — What is the difference between strcpy, strncpy and memcpy? `Medium`
- [ ] [Q27](#q27) — What is the difference between an array and a pointer? `Medium`
- [ ] [Q28](#q28) — What is a function pointer and where is it used? `Medium`
- [ ] [Q29](#q29) — What is the difference between call by value and call by reference? `Easy`
- [ ] [Q30](#q30) — What is recursion and why is it avoided in embedded code? `Easy`
- [ ] [Q31](#q31) — What are the stages of compilation in C? `Easy`
- [ ] [Q32](#q32) — What is the difference between a .bss and a .data section? `Easy`
- [ ] [Q33](#q33) — What is a dangling pointer, a wild pointer and a NULL pointer? `Easy`
- [ ] [Q34](#q34) — What is the volatile keyword? `Easy`
- [ ] [Q35](#q35) — Can a variable be both const and volatile? What is the difference between them? `Medium`
- [ ] [Q36](#q36) — What does the restrict keyword mean? `Hard`
- [ ] [Q37](#q37) — What is the difference between exit() and return from main? `Easy`
- [ ] [Q38](#q38) — How do variadic functions work? `Medium`
- [ ] [Q39](#q39) — What is conditional compilation, and how is it used in embedded projects? `Easy`
- [ ] [Q40](#q40) — What is _Static_assert and why is it useful? `Medium`

---

## Q01

**What are the storage classes in C?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/c-programming/what-are-the-storage-classes-in-c/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q02

**What does the static keyword do in different contexts?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/c-programming/what-does-the-static-keyword-do-in-different-contexts/)

### My answer

A static variable inside a function indicates that the variable can hold its value between calls (static storage).

Static file-scoped variables or functions inside a `.c` file prevents them from being used/called from outside the file (internal linkage).

In terms of placement in memory, a static variable is commonly placed in the `.data` section of the binary file if it has an initialization value (not zero). It is placed in the `.bss` section if it has not been initialized with a value (defualts to zero, because this section is filled with zeros at startup). A `static const` variable is stored in the `.rodata` (read-only data) section of the binary file.

### Review

**Verdict (v2):** Better. The memory placement is now correct. The answer still misses the standard terms and the initialization rules.

**Fixed since v1:**

- Each context now has its own sentence.
- `.data`, `.bss` and `.rodata` are now correct.

**Still to fix:**

1. **Use the standard terms.** An interviewer expects these words:
    - File scope: `static` gives **internal linkage**.
    - Block scope: `static` gives **static storage duration**. The scope stays local. Only the lifetime changes.
2. **Merge the two file-scope sentences.** Variables and functions follow the same rule: internal linkage. One sentence is enough.
3. **"Static global" is a contradiction.** A `static` file-scope variable is not global. Write "file-scope variable".
4. **Variables are not "called".** Write "other translation units cannot access the variable".
5. **Missing facts about initialization.**
    - The variable gets its initial value one time, before `main()`. It does not get it again on each call.
    - The initializer must be a constant expression in C.
6. **Memory placement is not specific to `static`.** Every object with static storage duration (also non-`static` globals) goes in `.data`, `.bss` or `.rodata`. Say "objects with static storage duration".
7. **Optional detail for `.data`:** On an MCU, the initial values are stored in flash. The startup code copies them to RAM before `main()`.

**Language and typos:**

- "avoids the variable to be called" is not correct English. Write "prevents access to the variable from other files".
- "defualts" → "defaults".
- The third sentence has no final period.

**Add for an embedded interview (strong points):**

- A function with a `static` local variable is **not reentrant**. If an ISR and `main()` call the same function, the shared state can corrupt.
- Use `static` at file scope to hide module state. This is the C way to get encapsulation (a "private" member).
- Prefer `static` locals over globals to reduce scope. Big `static` buffers in a function also keep large objects off the stack.

**MISRA C:2012 references:**

- Rule 8.7: An object or function used in only one translation unit must not have external linkage. Use `static`.
- Rule 8.8: Use the `static` specifier in all declarations of objects and functions with internal linkage.
- Rule 8.9: Define an object at block scope if only one function uses it.

**Optional (bonus):** C99 lets you write `void f(int a[static 10])`. This tells the compiler that `a` points to at least 10 elements. Few candidates know this context.

**Model answer (short):**

> `static` has two effects that depend on the context. At file scope, it gives a variable or function internal linkage, so other translation units cannot see it. At block scope, it gives a local variable static storage duration: the variable lives for the whole program, gets its initial value one time before `main()`, and keeps its value between calls. Static objects go in `.data` if they have a non-zero initializer, in `.bss` if not, and in `.rodata` if they are `const`. In embedded code, a `static` local makes the function non-reentrant, so be careful when an ISR shares it.

---

## Q03

**What is the difference between declaration and definition?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/c-programming/what-is-the-difference-between-declaration-and-definition/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q04

**What is the use of the extern keyword?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/c-programming/what-is-the-use-of-the-extern-keyword/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q05

**What is the difference between const and #define?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/c-programming/what-is-the-difference-between-const-and-define/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q06

**What does `const int *p`, `int *const p` and `const int *const p` mean?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/c-programming/what-does-const-int-p-int-const-p-and-const-int-const-p-mean/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q07

**What is the difference between a macro and an inline function?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/c-programming/what-is-the-difference-between-a-macro-and-an-inline-function/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q08

**Why should macro arguments and bodies be wrapped in parentheses?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/c-programming/why-should-macro-arguments-and-bodies-be-wrapped-in-parentheses/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q09

**Why are multi-line macros wrapped in do { } while(0)?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/c-programming/why-are-multi-line-macros-wrapped-in-do-while0/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q10

**What are # and ## in macros?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/c-programming/what-are-and-in-macros/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q11

**What is the difference between #include <file> and #include "file"?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/c-programming/what-is-the-difference-between-include-and-include-file/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q12

**What are include guards and #pragma once?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/c-programming/what-are-include-guards-and-pragma-once/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q13

**What is the difference between typedef and #define for creating type names?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/c-programming/what-is-the-difference-between-typedef-and-define-for-creating-type-na/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q14

**What is undefined behaviour? Give examples.**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/c-programming/what-is-undefined-behaviour-give-examples/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q15

**What is a sequence point?**

Level: `Hard` · [Reference](https://embeddedinterview.com/topics/c-programming/what-is-a-sequence-point/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q16

**What is the size of an int, and what are fixed-width types?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/c-programming/what-is-the-size-of-an-int-and-what-are-fixed-width-types/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q17

**Is char signed or unsigned, and why does it matter?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/c-programming/is-char-signed-or-unsigned-and-why-does-it-matter/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q18

**What is integer promotion?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/c-programming/what-is-integer-promotion/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q19

**What happens when you compare signed and unsigned integers?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/c-programming/what-happens-when-you-compare-signed-and-unsigned-integers/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q20

**What is the difference between ++i and i++?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/c-programming/what-is-the-difference-between-i-and-i/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q21

**What is the difference between a structure and a union?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/c-programming/what-is-the-difference-between-a-structure-and-a-union/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q22

**What is structure padding and how do you avoid it?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/c-programming/what-is-structure-padding-and-how-do-you-avoid-it/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q23

**What are bit-fields and what are their drawbacks?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/c-programming/what-are-bit-fields-and-what-are-their-drawbacks/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q24

**What is an enum and how big is it?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/c-programming/what-is-an-enum-and-how-big-is-it/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q25

**What is the difference between malloc, calloc, realloc and free?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/c-programming/what-is-the-difference-between-malloc-calloc-realloc-and-free/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q26

**What is the difference between strcpy, strncpy and memcpy?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/c-programming/what-is-the-difference-between-strcpy-strncpy-and-memcpy/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q27

**What is the difference between an array and a pointer?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/c-programming/what-is-the-difference-between-an-array-and-a-pointer/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q28

**What is a function pointer and where is it used?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/c-programming/what-is-a-function-pointer-and-where-is-it-used/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q29

**What is the difference between call by value and call by reference?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/c-programming/what-is-the-difference-between-call-by-value-and-call-by-reference/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q30

**What is recursion and why is it avoided in embedded code?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/c-programming/what-is-recursion-and-why-is-it-avoided-in-embedded-code/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q31

**What are the stages of compilation in C?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/c-programming/what-are-the-stages-of-compilation-in-c/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q32

**What is the difference between a .bss and a .data section?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/c-programming/what-is-the-difference-between-a-bss-and-a-data-section/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q33

**What is a dangling pointer, a wild pointer and a NULL pointer?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/c-programming/what-is-a-dangling-pointer-a-wild-pointer-and-a-null-pointer/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q34

**What is the volatile keyword?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/c-programming/what-is-the-volatile-keyword/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q35

**Can a variable be both const and volatile? What is the difference between them?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/c-programming/can-a-variable-be-both-const-and-volatile-what-is-the-difference-betwe/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q36

**What does the restrict keyword mean?**

Level: `Hard` · [Reference](https://embeddedinterview.com/topics/c-programming/what-does-the-restrict-keyword-mean/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q37

**What is the difference between exit() and return from main?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/c-programming/what-is-the-difference-between-exit-and-return-from-main/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q38

**How do variadic functions work?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/c-programming/how-do-variadic-functions-work/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q39

**What is conditional compilation, and how is it used in embedded projects?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/c-programming/what-is-conditional-compilation-and-how-is-it-used-in-embedded-project/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q40

**What is \_Static_assert and why is it useful?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/c-programming/what-is-static-assert-and-why-is-it-useful/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->
