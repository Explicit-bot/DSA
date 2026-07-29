# Inline Functions in C++

Whenever a function is called, the program performs several operations behind the scenes, such as:

- Passing arguments
- Saving the current execution state
- Creating a stack frame
- Jumping to the function
- Returning to the caller

This process is called **Function Call Overhead**.

For very small functions, this overhead may be greater than the actual work performed.

To reduce this overhead, C++ provides **Inline Functions**.

---

# What is an Inline Function?

An **inline function** is a function for which the compiler may replace the function call with the actual function body.

Instead of calling the function,

```cpp
square(5);
```

the compiler may generate

```cpp
5 * 5;
```

This eliminates the function call overhead.

---

# Syntax

```cpp
inline return_type function_name(parameters)
{
    // function body
}
```

---

# Function Call vs Inline Expansion (Memory View)

### Normal Function

```text
Stack

┌──────┐
│ square()   │
├──────┤
│ main()     │
└──────┘
```

A new stack frame is created.

---

### Inline Function

```text
Stack

┌──────┐
│ main()      │
└──────┘
```

Usually, no additional stack frame is created because there is no actual function call.

---

# Advantages

- Eliminates function call overhead.
- Faster execution for small functions.
- Improves performance in frequently called functions.
- Makes code easier to read than macros.

---

# Disadvantages

Inlining every function is not always beneficial.

Large inline functions increase the size of the executable.

This is known as **Code Bloat**.

---

# Code Bloat

Consider

```cpp
inline void display()
{
    // 50 lines of code
}
```

If called 100 times,

the compiler may insert those 50 lines at every call site.

Result

```
Large executable
```

instead of

```
One function
100 calls
```

---

# Does inline Guarantee Inlining?

**No.**

The `inline` keyword is only a **request** to the compiler.

The compiler decides whether to inline the function.

It may ignore the request.

---

# When the Compiler Usually Ignores inline

The compiler may not inline:

- Large functions
- Recursive functions
- Functions with loops
- Virtual functions (in many cases)
- Functions whose address is taken

Example

```cpp
inline void process()
{
    for(int i = 0; i < 1000; i++)
    {

    }
}
```

This function may not be inlined.

---

# Where Should Inline Functions Be Defined?

Inline functions should usually be defined in **header files**.

Example

```cpp
// Math.h

inline int square(int x)
{
    return x * x;
}
```

Every source file including the header gets the function definition.

---

# Inline Functions vs Normal Functions

| Feature | Normal Function | Inline Function |
|----------|-----------------|-----------------|
| Function Call | Yes | Usually No |
| Stack Frame | Created | Usually Not Created |
| Execution Speed | Slightly Slower | Faster for Small Functions |
| Code Size | Smaller | May Increase |

---

# Inline Functions vs Macros

Macros

```cpp
#define SQUARE(x) x * x
```

Inline Function

```cpp
inline int square(int x)
{
    return x * x;
}
```

---

## Comparison

| Macro | Inline Function |
|--------|-----------------|
| No type checking | Type safe |
| Text replacement | Real function |
| Difficult to debug | Easy to debug |
| No scope | Normal C++ scope |
| Error-prone | Safer |

---

## Macro Problem

```cpp
#define SQUARE(x) x * x
```

```cpp
SQUARE(2 + 3)
```

Expands to

```cpp
2 + 3 * 2 + 3
```

Result

```
11
```

Expected

```
25
```

---

Inline Function

```cpp
inline int square(int x)
{
    return x * x;
}
```

```cpp
square(2 + 3)
```

Result

```
25
```

---

# When Should You Use Inline Functions?

Good choices

- Small functions
- Getter functions
- Setter functions
- Mathematical operations
- Utility functions

Example

```cpp
inline int max(int a, int b)
{
    return (a > b) ? a : b;
}
```

---

# When Should You Avoid Inline Functions?

Avoid using inline for:

- Large functions
- Recursive functions
- Complex algorithms
- Frequently changing implementations

---
