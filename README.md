# 🔢 Dynamic Array Practice in C++

## 🧠 What Is Dynamic Array??

A dynamic array is a data structure that allows you to store elements in a resizable array. Unlike a regular (static) array,
which has a fixed size defined at compile time, a dynamic array can grow or shrink in size during runtime as needed.
This makes it more flexible when the number of elements is unknown in advance.

## 📘 About The Project

This is a simple practice project to deeply understand how **dynamic arrays** work in C++.  
Instead of using built-in containers like `std::vector`, I implemented a custom `DynamicArray` class **from scratch** to explore what's happening behind the scenes.

The project demonstrates:

- How dynamic memory allocation works
- When and how to resize an array
- Memory cleanup using destructors
- Manual tracking of size vs capacity

---

## 🧠 What I Learned

- How dynamic arrays double their size when full
- How to use raw pointers (`int*`) for memory management
- The importance of destructors to prevent memory leaks
- How to separate **logical size** from **allocated capacity**

---

## 🛠️ Code Structure

### ✅ `DynamicArray` Class

| Member             | Description                                      |
|--------------------|--------------------------------------------------|
| `_DataPtr`         | Pointer to the actual array in memory            |
| `_Size`            | Number of elements currently added               |
| `_Capacity`        | Current allocated memory size (initially 2)      |
| `_Resize()`        | Doubles capacity and copies old data to new array |
| `add(int)`         | Adds a new element and resizes if full           |
| `print()`          | Displays the current elements                    |
| `~DynamicArray()`  | Deletes the allocated memory                     |

---

## 💡 Why I Didn't Use `std::vector`

I intentionally avoided using `std::vector` to **manually implement** the logic behind dynamic resizing and memory handling, in order to get a clear understanding of how vectors work internally.


