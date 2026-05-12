# 🚀 Practical C++ Demo: Understanding Pointer Dereferencing

This lesson teaches one of the most important concepts in C++:

# Dereferencing Pointers

You will learn:

- what a pointer stores
- what dereferencing means
- how to access values through pointers
- how to modify variables using pointers
- how memory addresses work

---

# Full Program

```cpp
#include <iostream>

using namespace std;

int main()
{
    int y = 10;

    int* p = &y;

    cout << "\n Initial value of y = " << y;
    cout << "\n Address of y = " << &y;
    cout << "\n Pointer p stores = " << p;

    cout << "\n Value pointed to by p = " << *p;

    *p = 50;

    cout << "\n New value of y after dereferencing = " << y;

    return 0;
}
```

---

# Learning Objectives

By the end of this lesson, you will understand:

- How pointers store memory addresses
- What dereferencing means
- How to access values through pointers
- How pointers can modify variables directly
- The difference between an address and a value

---

# 1. Creating a Variable

```cpp
int y = 10;
```

This creates an integer variable named `y`.

The computer stores this variable somewhere in memory.

Example:

```text
y = 10
Address = 0x61ff08
```

---

# 2. Creating a Pointer

```cpp
int* p = &y;
```

## Breakdown

| Code | Meaning |
|---|---|
| `int* p` | create a pointer variable |
| `&y` | get address of y |
| `p = &y` | store y's address inside p |

---

# Memory Visualization

```text
y = 10
Address of y = 0x61ff08

p -----> 0x61ff08
```

The pointer does NOT store the value `10`.

It stores the memory address of `y`.

---

# 3. Printing the Variable Value

```cpp
cout << "\n Initial value of y = " << y;
```

Output:

```text
Initial value of y = 10
```

---

# 4. Printing the Address of the Variable

```cpp
cout << "\n Address of y = " << &y;
```

Example output:

```text
Address of y = 0x61ff08
```

This is where `y` exists in memory.

---

# 5. Printing the Pointer Value

```cpp
cout << "\n Pointer p stores = " << p;
```

Output:

```text
Pointer p stores = 0x61ff08
```

Notice:

```text
p == &y
```

because the pointer stores the address of `y`.

---

# 6. Understanding Dereferencing

```cpp
*p
```

The `*` symbol here means:

> Access the value stored at the memory address.

This is called:

# Dereferencing

---

# Example

If:

```text
p = 0x61ff08
```

and address `0x61ff08` contains:

```text
10
```

then:

```cpp
*p
```

returns:

```text
10
```

---

# 7. Reading a Value Through a Pointer

```cpp
cout << "\n Value pointed to by p = " << *p;
```

Output:

```text
Value pointed to by p = 10
```

This accesses the value stored at the address inside `p`.

---

# Memory Diagram

```text
p -----> 0x61ff08 -----> 10
```

---

# 8. Modifying a Variable Through a Pointer

```cpp
*p = 50;
```

This means:

> Go to the address stored in `p` and change the value to `50`

---

# What Happens Internally

Before:

```text
y = 10
```

After:

```text
y = 50
```

Even though we changed `*p`, the original variable `y` changes too.

Why?

Because both refer to the same memory location.

---

# 9. Printing the Updated Variable

```cpp
cout << "\n New value of y after dereferencing = " << y;
```

Output:

```text
New value of y after dereferencing = 50
```

---

# Expected Program Output

> Memory addresses will differ on every computer.

```text
Initial value of y = 10

Address of y = 0x61ff08

Pointer p stores = 0x61ff08

Value pointed to by p = 10

New value of y after dereferencing = 50
```

---

# Important Concepts Learned

| Concept | Example |
|---|---|
| Variable | `int y = 10;` |
| Pointer | `int* p = &y;` |
| Address Operator | `&y` |
| Dereference Operator | `*p` |
| Accessing Value Through Pointer | `cout << *p;` |
| Modifying Through Pointer | `*p = 50;` |

---

# Understanding the `*` Symbol

The `*` symbol has two meanings in C++.

---

# Pointer Declaration

```cpp
int* p;
```

Means:

> p is a pointer variable

---

# Dereferencing

```cpp
*p
```

Means:

> access the value stored at the address

---

# Common Beginner Confusion

## Address vs Value

| Expression | Meaning |
|---|---|
| `y` | value of variable |
| `&y` | address of variable |
| `p` | stored address |
| `*p` | value at stored address |

---

# Visual Summary

```text
Variable y
----------------
Value   = 10
Address = 0x61ff08

Pointer p
----------------
Stored Address = 0x61ff08

Dereferencing
----------------
*p = 10
```

---

# Why Dereferencing Is Important

Dereferencing is heavily used in:

- dynamic memory allocation
- arrays
- linked lists
- game engines
- operating systems
- embedded systems
- object-oriented programming

Understanding dereferencing is essential for advanced C++ programming.

---

# Final Thoughts

This example demonstrates how pointers can:

- store memory addresses
- access values in memory
- modify variables directly

Dereferencing is one of the core foundations of low-level programming in C++.
