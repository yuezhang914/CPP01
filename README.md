# CPP Module 01 - 42 School

This repository contains my solutions for **42 School C++ Module 01**.
The goal of this module is to understand basic C++ memory management, references, file streams, pointers to member functions, and `switch` behavior.

The code is written for **C++98** and follows the module rules:

- Compiles with `c++ -Wall -Wextra -Werror -std=c++98`
- Does not use C-style memory management such as `malloc`, `free`, or `printf`
- Does not use external libraries
- Does not use STL containers or algorithms, as they are not allowed before later C++ modules
- Uses C++ standard tools such as `std::string`, `std::cout`, `std::ifstream`, and `std::ofstream`

---

## Project Structure

```text
ex00/  # BraiiiiiiinnnzzzZ
ex01/  # Moar brainz!
ex02/  # HI THIS IS BRAIN
ex03/  # Unnecessary violence
ex04/  # Sed is for losers
ex05/  # Harl 2.0
ex06/  # Harl filter
```

---

## ex00 - BraiiiiiiinnnzzzZ

### What this exercise implements

This exercise implements a simple `Zombie` class.

The `Zombie` class stores a name and has an `announce()` member function that prints:

```text
<name>: BraiiiiiiinnnzzzZ...
```

Two helper functions are implemented:

- `newZombie(std::string name)`
  - Creates a `Zombie` on the heap using `new`
  - Returns a pointer to it
  - The caller is responsible for deleting it

- `randomChump(std::string name)`
  - Creates a `Zombie` on the stack
  - Immediately calls `announce()`
  - The object is destroyed automatically when the function ends

A destructor is also implemented to print a message when a zombie is destroyed. This helps observe object lifetime.

### What I learned

This exercise focuses on the difference between **stack allocation** and **heap allocation**.

I learned that:

- Stack objects are destroyed automatically when they leave their scope
- Heap objects created with `new` must be manually destroyed with `delete`
- Returning the address of a local stack object is invalid because the object is destroyed when the function ends
- Constructors and destructors are called automatically at object creation and destruction
- `newZombie` is useful when an object must survive after the function returns
- `randomChump` is useful when the object is only needed temporarily inside one function

---

## ex01 - Moar brainz!

### What this exercise implements

This exercise implements a function:

```cpp
Zombie* zombieHorde(int N, std::string name);
```

The function creates a horde of `N` zombies in a single allocation using `new[]`.
Each zombie receives the same name and can call `announce()`.

The returned pointer points to the first zombie in the array.
The caller must free the array with:

```cpp
delete[] horde;
```

### What I learned

This exercise introduces dynamic arrays of objects in C++.

I learned that:

- `new[]` creates an array of objects on the heap
- `delete[]` must be used to destroy arrays created with `new[]`
- `delete` and `delete[]` are not interchangeable
- When using `new Zombie[N]`, the class needs a default constructor
- Each object in the array has its constructor and destructor called
- A single allocation is different from allocating each object one by one

This exercise reinforced the importance of matching every dynamic allocation with the correct deallocation.

---

## ex02 - HI THIS IS BRAIN

### What this exercise implements

This exercise creates:

- A `std::string` variable initialized with `"HI THIS IS BRAIN"`
- A pointer to that string
- A reference to that string

The program prints:

- The memory address of the original string
- The memory address stored in the pointer
- The memory address of the reference

Then it prints:

- The value of the original string
- The value accessed through the pointer
- The value accessed through the reference

### What I learned

This exercise introduces the relationship between **pointers** and **references**.

I learned that:

- A pointer stores the address of another object
- A reference is an alias for an existing object
- A reference must be initialized when it is declared
- A pointer can be reassigned, but a reference is bound to its original object
- The address of the original string and the address of the reference are the same
- Dereferencing a pointer with `*pointer` gives access to the pointed value

This exercise helped make references less mysterious by comparing them directly with pointers.

---

## ex03 - Unnecessary violence

### What this exercise implements

This exercise implements three classes:

- `Weapon`
- `HumanA`
- `HumanB`

The `Weapon` class stores a weapon type and provides:

```cpp
const std::string& getType(void) const;
void setType(std::string type);
```

`HumanA` always has a weapon. Its weapon is passed during construction and stored as a reference.

`HumanB` may start without a weapon. Its weapon can be assigned later using `setWeapon()`, so it stores a pointer to a `Weapon`.

Both humans have an `attack()` function that prints:

```text
<name> attacks with their <weapon type>
```

### What I learned

This exercise focuses on when to use **references** and when to use **pointers**.

I learned that:

- A reference is appropriate when an object must always exist
- A pointer is appropriate when an object may be absent or assigned later
- `HumanA` uses a reference because it must always have a weapon
- `HumanB` uses a pointer because it may have no weapon at first
- Returning `const std::string&` avoids unnecessary copying while preventing modification
- If a class stores a pointer that may be null, it should check before using it
- Changes made to a shared `Weapon` object are visible to both `HumanA` and `HumanB`

This exercise helped me understand how C++ types can express design decisions.

---

## ex04 - Sed is for losers

### What this exercise implements

This exercise implements a simple text replacement program.

The program takes three command-line arguments:

```bash
./Sed <filename> <s1> <s2>
```

It opens the input file, creates a new output file named:

```text
<filename>.replace
```

Then it copies the input file content into the output file while replacing every occurrence of `s1` with `s2`.

The implementation uses:

- `std::ifstream` to read from the input file
- `std::ofstream` to write to the output file
- `std::string::find` to locate occurrences of `s1`
- `std::string::substr` and string concatenation to build the replaced text

The forbidden function `std::string::replace` is not used.

### What I learned

This exercise introduces C++ file streams and manual string replacement logic.

I learned that:

- C++ file handling should be done with `std::ifstream` and `std::ofstream`
- `is_open()` can be used to check whether a file was opened successfully
- `std::getline()` reads one line at a time but does not include the newline character
- `c_str()` converts a `std::string` into a C-style string for C++98-compatible file opening
- `std::string::find` returns `std::string::npos` when no match is found
- `std::string::substr` can be used to copy parts of a string
- Empty search strings must be rejected because they can break the replacement logic
- Building the result manually is a good way to understand string processing

This exercise also taught me to think carefully about input validation and file errors.

---

## ex05 - Harl 2.0

### What this exercise implements

This exercise implements a `Harl` class with one public function:

```cpp
void complain(std::string level);
```

Internally, the class has four private functions:

- `debug()`
- `info()`
- `warning()`
- `error()`

Depending on the input level, `complain()` calls the matching private function.

The implementation uses **pointers to member functions** instead of a long chain of `if` / `else if` statements.

### What I learned

This exercise introduces **pointers to member functions**.

I learned that:

- A member function pointer has a different syntax from a normal function pointer
- A member function pointer must be called on an object
- The syntax `(this->*functionPointer)()` calls a member function pointer on the current object
- Private functions can still be called from another member function of the same class
- Keeping `debug`, `info`, `warning`, and `error` private preserves encapsulation
- `complain()` acts as the public interface while the four level functions are implementation details
- A small struct can be used internally to map a level string to a member function pointer

This exercise helped me understand how functions can be selected dynamically without exposing internal methods.

---

## ex06 - Harl filter

### What this exercise implements

This exercise extends the Harl idea by filtering messages by severity.

The program takes one command-line argument:

```bash
./harlFilter <level>
```

If the level is valid, it prints that level and all more severe levels.

For example:

```bash
./harlFilter WARNING
```

prints:

```text
[ WARNING ]
...
[ ERROR ]
...
```

If the level is invalid, it prints:

```text
[ Probably complaining about insignificant problems ]
```

### What I learned

This exercise focuses on `switch` and fall-through behavior.

I learned that:

- `switch` cannot directly use `std::string` in C++98
- A string level can be mapped to an integer first
- `DEBUG`, `INFO`, `WARNING`, and `ERROR` can be represented as `0`, `1`, `2`, and `3`
- `switch` jumps to the matching `case`
- If a `case` does not end with `break`, execution continues into the next case
- This behavior is called fall-through
- Fall-through is useful here because the exercise requires printing all messages from the selected level upward
- `default` handles invalid input

This exercise taught me that fall-through can be dangerous if accidental, but useful when intentional and clearly documented.

---

## Build and Run

Each exercise has its own `Makefile`.

To build an exercise:

```bash
cd ex00
make
```

To clean object files:

```bash
make clean
```

To remove object files and the executable:

```bash
make fclean
```

To rebuild:

```bash
make re
```

---

## Key Concepts Learned in This Module

This module helped me understand several important C++ concepts:

- Stack allocation vs heap allocation
- `new`, `delete`, `new[]`, and `delete[]`
- Object lifetime
- Constructors and destructors
- Pointers and references
- References as aliases
- Using references when an object must exist
- Using pointers when an object may be absent
- Returning constant references safely
- Reading and writing files with C++ streams
- Manual string replacement using `find` and `substr`
- Pointers to member functions
- Encapsulation with `public` and `private`
- Mapping strings to behavior
- `switch` statements and fall-through

---

## Notes

This project is part of the 42 C++ piscine-style modules.  
The goal is not only to make the programs work, but also to understand why each C++ feature is used and what problem it solves.

---

## Contributor

yuezhang914
