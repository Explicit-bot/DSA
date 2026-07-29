# Storage Classes in C++

**Difficulty:** ⭐⭐ Beginner  
**Estimated Reading Time:** 15 minutes

---

## Prerequisites

Before reading this chapter, you should know:

- Variables
- Data Types
- Variable Scope & Lifetime
- Memory Segments

---

# Introduction

Every variable in a C++ program has four important properties:

- Scope
- Lifetime
- Storage Location
- Linkage

A **Storage Class** tells the compiler how these properties should behave.

It determines:

- Where a variable is stored.
- How long it exists.
- Where it can be accessed.
- Whether it can be shared across multiple source files.

---

# What is a Storage Class?

A storage class is a keyword that controls the **storage duration**, **scope**, and **linkage** of variables and functions.

```
Storage Class
      │
      ├── auto
      ├── register
      ├── static
      ├── extern
      └── thread_local (Modern C++)
```

---

# Storage Duration

Storage duration refers to **how long an object exists in memory**.

| Storage Duration | Lifetime |
|------------------|----------|
| Automatic | Until the block ends |
| Static | Entire program execution |
| Thread | Lifetime of the thread |
| Dynamic | Until manually deleted |

---

# 1. auto Storage Class

`auto` is the default storage class for local variables.

Example

```cpp
void fun()
{
    auto int x = 10;
}
```

The above is equivalent to:

```cpp
void fun()
{
    int x = 10;
}
```

Modern C++ uses `auto` differently (for type deduction), which you'll learn later.

---

## Characteristics

- Local scope
- Automatic storage duration
- Created when the block begins
- Destroyed when the block ends

---

## Memory Diagram

```text
Before Function Call

Stack
┌──────────────┐
│              │
└──────────────┘

↓

Inside Function

Stack
┌──────────────┐
│ x = 10       │
└──────────────┘

↓

Function Ends

Stack
┌──────────────┐
│              │
└──────────────┘
```

The variable is automatically destroyed after leaving the block.

---

# 2. register Storage Class

The `register` keyword was used to suggest storing a variable in a CPU register for faster access.

Example

```cpp
register int count = 0;
```

---

## Characteristics

- Local scope
- Automatic lifetime
- Compiler may ignore the request
- Address cannot be taken (historically)

---

## Modern C++

Modern compilers perform their own optimizations.

Therefore,

`register` is **deprecated** in modern C++ and should not be used.

---

# 3. static Storage Class

The `static` keyword changes the lifetime of a variable.

A static variable is created only once and remains in memory until the program ends.

---

## Static Local Variable

Example

```cpp
#include <iostream>
using namespace std;

void counter()
{
    static int count = 0;

    count++;

    cout << count << endl;
}

int main()
{
    counter();
    counter();
    counter();
}
```

Output

```
1
2
3
```

---

## Memory Diagram

First Function Call

```text
Data Segment

┌──────────────┐
│ count = 0    │
└──────────────┘
```

After Increment

```text
Data Segment

┌──────────────┐
│ count = 1    │
└──────────────┘
```

Second Call

```text
Data Segment

┌──────────────┐
│ count = 2    │
└──────────────┘
```

The variable is **not recreated** on every function call.

---

## Characteristics

- Local scope
- Static lifetime
- Initialized only once
- Value persists between function calls

---

# Static Global Variable

A global variable declared as `static` can only be accessed within the same source file.

File1.cpp

```cpp
static int count = 100;
```

Other source files cannot access it.

This is called **internal linkage**.

---

# Static Functions

A function can also be declared `static`.

```cpp
static void display()
{

}
```

Such a function can only be called from the same source file.

> **Note:** In modern C++, unnamed namespaces are generally preferred over `static` functions for internal linkage.

---

# 4. extern Storage Class

The `extern` keyword tells the compiler that a variable is defined somewhere else.

Example

File1.cpp

```cpp
int number = 50;
```

File2.cpp

```cpp
extern int number;

int main()
{
    cout << number;
}
```

Output

```
50
```

---

# How extern Works

```text
File1.cpp

int number = 50;
        │
        │
────────┼──────── Linker
        │
        ▼

File2.cpp

extern int number;
```

The linker connects the declaration to its actual definition.

---

## Characteristics

- External linkage
- Used with multiple source files
- Does not allocate memory
- Refers to an existing variable

---

# 5. thread_local Storage Class

Introduced in C++11.

Each thread gets its own separate copy of the variable.

Example

```cpp
thread_local int counter = 0;
```

Each thread modifies its own value independently.

This is mainly used in multithreaded programming.

---

# Scope vs Lifetime

These concepts are often confused.

| Scope | Lifetime |
|--------|----------|
| Where a variable is accessible | How long it exists |
| Compile-time concept | Run-time concept |

Example

```cpp
void fun()
{
    static int x = 10;
}
```

- Scope → only inside `fun()`
- Lifetime → entire program

---

# Storage Class Summary

| Storage Class | Scope | Lifetime | Memory |
|---------------|-------|----------|--------|
| auto | Local | Block | Stack |
| register | Local | Block | CPU Register/Stack |
| static (local) | Local | Entire Program | Data Segment |
| static (global) | File | Entire Program | Data Segment |
| extern | Global | Entire Program | Data Segment |
| thread_local | Local/Global | Thread | Thread Storage |

---

# Common Mistakes

## Confusing Scope with Lifetime

Wrong assumption:

```
Static variable has global scope.
```

Incorrect.

A static local variable still has **local scope**.

Only its lifetime changes.

---

## Using register in Modern C++

```cpp
register int x;
```

Avoid using `register`.

Modern compilers ignore it.

---

## Using extern Without a Definition

Wrong

```cpp
extern int value;

int main()
{
    cout << value;
}
```

If `value` is never defined anywhere,

the linker reports an error.

---

# Best Practices

- Use ordinary local variables unless a different lifetime is required.
- Use `static` only when preserving state is necessary.
- Use `extern` for sharing global variables across source files.
- Avoid `register` in modern C++.
- Use `thread_local` only in multithreaded applications.
- Prefer minimizing global variables whenever possible.

---

# Important Points

- Storage classes determine scope, lifetime, storage duration, and linkage.
- `auto` is the default for local variables.
- `static` preserves values for the entire program.
- `extern` refers to variables defined in another source file.
- `register` is deprecated.
- `thread_local` creates one copy per thread.

---

# Summary

- Storage classes control how variables and functions are stored and accessed.
- Choosing the appropriate storage class helps manage memory, visibility, and program organization.
- In modern C++, the most commonly used storage classes are `static`, `extern`, and `thread_local`, while `register` is obsolete.

---

## What's Next?

**Next Folder:** `03. Functions`

**Next File:** `04. Inline Functions.md`

In the next chapter, you'll learn:

- What is an Inline Function?
- Function Call Overhead
- Inline Expansion
- Advantages
- Limitations
- When the Compiler Ignores `inline`
- `inline` vs Macros
