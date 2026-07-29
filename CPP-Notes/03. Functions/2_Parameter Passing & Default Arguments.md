# Parameter Passing in C++

Whenever a function is called, values may be passed from the caller to the function.

This process is called **Parameter Passing**.

Example

```cpp
add(10, 20);
```

Here,

```
10
20
```

are passed to the function.

---

# Types of Parameter Passing

```
Parameter Passing
│
├── Pass by Value
├── Pass by Reference
└── Pass by Address
```

Each method behaves differently.

---

# 1. Pass by Value

A **copy** of the argument is passed to the function.

The original variable remains unchanged.

---

# Example
```cpp
void increment(int x)
{
    x++;
}

int main()
{
    int a = 10;

    increment(a);

    cout << a;
}
```

Output

```
10
```

The original variable is unchanged.

---

# 2. Pass by Reference

Instead of copying,
the function receives another name (alias) for the original variable.

---

# Syntax

```cpp
void increment(int& x)
```

Notice the

```
&
```

---

# Example

```cpp
void increment(int& x)
{
    x++;
}

int main()
{
    int a = 10;

    increment(a);

    cout << a;
}
```

Output

```
11
```

---

# const Reference

Sometimes we want the efficiency of references without allowing modification.Then,we use const

Example

```cpp
void print(const string& name)
{
    cout << name;
}
```

---

# 3. Pass by Address

Instead of passing the variable, its memory address is passed.

# Example

```cpp
void increment(int* ptr)
{
    (*ptr)++;
}

int main()
{
    int a = 10;

    increment(&a);

    cout << a;
}
```

Output

```
11
```

---

# Why Use Pointers?

Pointers allow:

- Modifying original data.
- Working with dynamic memory.
- Optional parameters (`nullptr`).
- Low-level programming.

We'll study pointers in detail later.

---

# Which Should You Use?
- Small Data Types
    Examples
    ```cpp
    int
    char
    bool
    double
    ```
    Use Pass by Value, Copying them is inexpensive.

---

- Large Objects
    Examples
    ```cpp
    string
    vector
    class
    ```
    Use const Reference to avoid unnecessary copying.

---

- Need to Modify Original Data
    Use Reference or Pointer depending on the situation.

---

# Default Arguments in C++
Sometimes a function can be called with the same argument values repeatedly.

Instead of passing those values every time, C++ allows us to specify **default values** for parameters.

These values are called **Default Arguments** (or **Default Parameters**).

---

# Syntax

```cpp
return_type function(parameter = default_value);
```

# Example

```cpp
#include <iostream>
using namespace std;

void greet(string name = "Guest")
{
    cout << "Hello " << name;
}

int main()
{
    greet();

    greet("Naman");
}
```

Output

```
Hello Guest
Hello Naman
```

---

# Rules for Default Arguments

---

## Rule 1

Default arguments must be assigned **from right to left**.

Correct

```cpp
void fun(int a,
         int b = 10,
         int c = 20);
```

---

Wrong

```cpp
void fun(int a = 10,
         int b,
         int c);
```

Compilation Error.

Therefore,
once a parameter receives a default value,
all parameters to its right must also have default values.

---

## Rule 2

Default arguments should be specified only **once**.

Usually in the function declaration.

Correct

```cpp
void fun(int x = 10);

void fun(int x)
{

}
```

Wrong

```cpp
void fun(int x = 10);

void fun(int x = 20)
{

}
```

Compilation Error.

---

## Rule 3

Arguments are matched **from left to right**.

Example

```cpp
void add(int a,
         int b = 10,
         int c = 20);
```

Call

```cpp
add(5);
```

Compiler assigns

```
a = 5

b = 10

c = 20
```

---
