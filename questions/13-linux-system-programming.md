# Linux System Programming

Questions: 27. Reference answers: https://embeddedinterview.com/topics/linux-system-programming/

## Progress

- [ ] [Q01](#q01) — What are signals, and how are they delivered and handled? `Medium`
- [ ] [Q02](#q02) — What happens when a program executes an illegal instruction or accesses invalid memory? `Medium`
- [ ] [Q03](#q03) — What is a fork bomb, and how do ulimit and cgroups protect against it? `Medium`
- [ ] [Q04](#q04) — How do you limit the CPU and memory used by processes on Linux? `Medium`
- [ ] [Q05](#q05) — When should you call pthread_exit() instead of exit()? `Medium`
- [ ] [Q06](#q06) — What are /proc, /sys and /dev used for? `Easy`
- [ ] [Q07](#q07) — How do Linux file permissions work? `Easy`
- [ ] [Q08](#q08) — What is an inode? What is the difference between a hard link and a symbolic link? `Easy`
- [ ] [Q09](#q09) — How do file systems store file data: contiguous, linked (FAT), indexed and extents? `Medium`
- [ ] [Q10](#q10) — What is mmap, and what is mprotect used for? `Medium`
- [ ] [Q11](#q11) — What is the page cache, and how do you write a file safely so it survives a power loss? `Medium`
- [ ] [Q12](#q12) — What is the sequence of socket calls for a TCP server and client? `Easy`
- [ ] [Q13](#q13) — Which socket calls block, and how do select, poll and epoll handle many connections? `Medium`
- [ ] [Q14](#q14) — Why does Linux have a separate socket API instead of using only open/read/write? `Medium`
- [ ] [Q15](#q15) — How is the Linux networking stack structured, what is an sk_buff, and how does it compare with the OSI model? `Hard`
- [ ] [Q16](#q16) — How do you find out why a Linux program is slow or stuck? `Medium`
- [ ] [Q17](#q17) — What is the difference between malloc() and calloc()? `Medium`
- [ ] [Q18](#q18) — What is malloc() versus mmap() versus brk()? `Medium`
- [ ] [Q19](#q19) — What are anonymous and file-backed mappings? `Medium`
- [ ] [Q20](#q20) — What is MAP_SHARED versus MAP_PRIVATE? `Medium`
- [ ] [Q21](#q21) — How can mmap improve I/O performance? `Medium`
- [ ] [Q22](#q22) — What is a FIFO versus an unnamed pipe? `Medium`
- [ ] [Q23](#q23) — What is a message queue? `Medium`
- [ ] [Q24](#q24) — What is a dentry? `Medium`
- [ ] [Q25](#q25) — What is VFS? `Medium`
- [ ] [Q26](#q26) — What is ext4? `Medium`
- [ ] [Q27](#q27) — What is writeback caching? `Medium`

---

## Q01

**What are signals, and how are they delivered and handled?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/linux-system-programming/what-are-signals-and-how-are-they-delivered-and-handled/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q02

**What happens when a program executes an illegal instruction or accesses invalid memory?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/linux-system-programming/what-happens-when-a-program-executes-an-illegal-instruction-or-accesse/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q03

**What is a fork bomb, and how do ulimit and cgroups protect against it?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/linux-system-programming/what-is-a-fork-bomb-and-how-do-ulimit-and-cgroups-protect-against-it/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q04

**How do you limit the CPU and memory used by processes on Linux?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/linux-system-programming/how-do-you-limit-the-cpu-and-memory-used-by-processes-on-linux/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q05

**When should you call pthread_exit() instead of exit()?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/linux-system-programming/when-should-you-call-pthread-exit-instead-of-exit/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q06

**What are /proc, /sys and /dev used for?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/linux-system-programming/what-are-proc-sys-and-dev-used-for/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q07

**How do Linux file permissions work?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/linux-system-programming/how-do-linux-file-permissions-work/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q08

**What is an inode? What is the difference between a hard link and a symbolic link?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/linux-system-programming/what-is-an-inode-what-is-the-difference-between-a-hard-link-and-a-symb/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q09

**How do file systems store file data: contiguous, linked (FAT), indexed and extents?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/linux-system-programming/how-do-file-systems-store-file-data-contiguous-linked-fat-indexed-and/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q10

**What is mmap, and what is mprotect used for?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/linux-system-programming/what-is-mmap-and-what-is-mprotect-used-for/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q11

**What is the page cache, and how do you write a file safely so it survives a power loss?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/linux-system-programming/what-is-the-page-cache-and-how-do-you-write-a-file-safely-so-it-surviv/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q12

**What is the sequence of socket calls for a TCP server and client?**

Level: `Easy` · [Reference](https://embeddedinterview.com/topics/linux-system-programming/what-is-the-sequence-of-socket-calls-for-a-tcp-server-and-client/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q13

**Which socket calls block, and how do select, poll and epoll handle many connections?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/linux-system-programming/which-socket-calls-block-and-how-do-select-poll-and-epoll-handle-many/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q14

**Why does Linux have a separate socket API instead of using only open/read/write?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/linux-system-programming/why-does-linux-have-a-separate-socket-api-instead-of-using-only-open-r/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q15

**How is the Linux networking stack structured, what is an sk_buff, and how does it compare with the OSI model?**

Level: `Hard` · [Reference](https://embeddedinterview.com/topics/linux-system-programming/how-is-the-linux-networking-stack-structured-what-is-an-sk-buff-and-ho/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q16

**How do you find out why a Linux program is slow or stuck?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/linux-system-programming/how-do-you-find-out-why-a-linux-program-is-slow-or-stuck/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q17

**What is the difference between malloc() and calloc()?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/linux-system-programming/what-is-the-difference-between-malloc-and-calloc/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q18

**What is malloc() versus mmap() versus brk()?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/linux-system-programming/what-is-malloc-versus-mmap-versus-brk/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q19

**What are anonymous and file-backed mappings?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/linux-system-programming/what-are-anonymous-and-file-backed-mappings/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q20

**What is MAP_SHARED versus MAP_PRIVATE?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/linux-system-programming/what-is-map-shared-versus-map-private/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q21

**How can mmap improve I/O performance?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/linux-system-programming/how-can-mmap-improve-i-o-performance/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q22

**What is a FIFO versus an unnamed pipe?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/linux-system-programming/what-is-a-fifo-versus-an-unnamed-pipe/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q23

**What is a message queue?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/linux-system-programming/what-is-a-message-queue/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q24

**What is a dentry?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/linux-system-programming/what-is-a-dentry/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q25

**What is VFS?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/linux-system-programming/what-is-vfs/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q26

**What is ext4?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/linux-system-programming/what-is-ext4/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->

---

## Q27

**What is writeback caching?**

Level: `Medium` · [Reference](https://embeddedinterview.com/topics/linux-system-programming/what-is-writeback-caching/)

### My answer

<!-- Write your answer here -->

### Review

<!-- Claude review goes here -->
