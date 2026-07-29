# Function Overloading in C++
**Function Overloading** is the ability to define multiple functions with the **same name** but **different parameter lists**.

The compiler determines which function to call based on the arguments passed.

---

# Syntax

```cpp
return_type function_name(parameters);

return_type function_name(different_parameters);
```

---

# Example

```cpp
#include <iostream>
using namespace std;

int add(int a, int b)
{
    return a + b;
}

double add(double a, double b)
{
    return a + b;
}

int main()
{
    cout << add(10, 20) << endl;
    cout << add(2.5, 3.8);
}
```

Output

```
30
6.3
```

The compiler automatically selects the correct function.

---

# Ways to Overload Functions

Functions can be overloaded by changing:

- Number of parameters
- Type of parameters
- Order of parameter types

---

# 1. Different Number of Parameters

```cpp
void print()
{
    cout << "Hello";
}

void print(string name)
{
    cout << name;
}
```

Example

```cpp
print();

print("Alice");
```

---

# 2. Different Parameter Types

```cpp
void display(int x)
{
    cout << x;
}

void display(double x)
{
    cout << x;
}
```

Example

```cpp
display(10);

display(5.5);
```

---

# 3. Different Order of Parameters

```cpp
void show(int x, double y)
{

}

void show(double x, int y)
{

}
```

Example

```cpp
show(10, 5.5);

show(5.5, 10);
```

These are valid overloads.

---

# Invalid Function Overloading

Functions **cannot** be overloaded by changing only the return type.

Wrong

```cpp
int sum(int a, int b);

double sum(int a, int b);
```

Compilation Error.

The compiler looks only at the parameter list, not the return type.

---

# Return Type is Ignored

Suppose

```cpp
sum(10, 20);
```

How would the compiler know which function to call?

```cpp
int sum(int, int);

double sum(int, int);
```

It cannot.

Therefore, return type alone cannot distinguish overloaded functions.

---

# Function Signature

A **Function Signature** consists of:

- Function name
- Number of parameters
- Parameter types
- Parameter order

The return type is **not** part of the function signature.

---

# Overloading Resolution

Consider

```cpp
void fun(int);

void fun(double);
```

Call

```cpp
fun(10);
```

Compiler selects

```cpp
fun(int);
```

---

Call

```cpp
fun(5.5);
```

Compiler selects

```cpp
fun(double);
```

---

# Implicit Type Conversion

Sometimes the compiler converts arguments automatically.

Example

```cpp
void fun(double x)
{
    cout << x;
}

int main()
{
    fun(10);
}
```

The integer is converted to a double.

Output

```
10
```

---

# Ambiguous Function Call

Sometimes the compiler cannot decide which function is the best match.

Example

```cpp
void fun(int);

void fun(double);

int main()
{
    fun('A');
}
```

The compiler may find multiple valid conversions, leading to ambiguity depending on the available overloads.

Another example

```cpp
void fun(long);

void fun(double);

fun(10);
```

Both overloads require a conversion.

The compiler reports an ambiguity error.

---

# Function Overloading vs Default Arguments

Overloading

```cpp
void print();

void print(string name);
```

Default Argument

```cpp
void print(string name = "Guest");
```

Both achieve similar goals.

Use:

- **Default arguments** for optional values.
- **Overloading** for different behaviors or parameter types.

---

# Function Overloading vs Function Overriding

| Function Overloading | Function Overriding |
|----------------------|---------------------|
| Same class | Derived class |
| Compile-time feature | Run-time feature |
| Different parameter list | Same parameter list |
| No inheritance required | Requires inheritance |

Function overriding will be covered in the OOP section.

---

# Advantages

- Improves code readability.
- Reduces the need for multiple function names.
- Makes APIs easier to use.
- Supports compile-time polymorphism.
- Promotes code reuse.

---

# Limitations

- Too many overloads may confuse users.
- Ambiguous calls can occur.
- Return type alone cannot overload a function.

---

# Common Mistakes

## Changing Only Return Type

Wrong

```cpp
int add(int, int);

double add(int, int);
```

Compilation Error.

---

## Creating Ambiguous Calls

```cpp
void fun(long);

void fun(double);

fun(5);
```

The compiler may not know which overload to choose.

---

## Overloading with Very Similar Functions

Avoid creating overloads that differ only slightly if they make function calls difficult to understand.

---

# Best Practices

- Use meaningful overloads that perform the same logical operation.
- Avoid creating ambiguous overloads.
- Keep overloaded functions consistent in behavior.
- Use default arguments when only optional values differ.
- Do not overload functions solely for convenience.

---

# Important Points

- Function overloading allows multiple functions with the same name.
- Overloaded functions must have different parameter lists.
- Return type alone cannot overload a function.
- The compiler chooses the appropriate overload during compilation.
- Function overloading is an example of **compile-time polymorphism**.

---

# Summary

- Function overloading simplifies code by allowing one function name to represent multiple related operations.
- The compiler distinguishes overloaded functions using their parameter lists.
- Proper use of overloading improves readability and flexibility while reducing unnecessary function names.

---

## What's Next?

**Folder:** `03. Functions`

**Next File:** `06. Recursion.md`

In the next chapter, you'll learn:

- What is Recursion?
- Base Case
- Recursive Case
- Call Stack
- Direct vs Indirect Recursion
- Advantages
- Limitations
- Common Mistakes
```
