# Week 1: Your first programs

**Goal:** write, compile and run small C++ programs that read input and do simple math.

**Time:** about 5 hours in total. Read in short sittings and type every example.

---

## 1. How your code becomes a running program

You write C++ in a text file. That text is called **source code**. A computer cannot run it directly.
The CPU (the chip that does the work) only understands numbers in **binary**, which is just 0s and 1s.

A **compiler** is a program that translates your source code into a file the CPU can run.

```
hello.cpp  ──(compiler: g++)──▶  hello  ──(you run it)──▶  output
source code                      executable
```

Two small terms you will meet constantly:

- **Bit:** one 0 or 1.
- **Byte:** 8 bits. A byte can hold 256 different values (0 to 255).

That is the whole picture. Everything else in computer science builds on it.

## 2. Setup on Linux Mint

Open the terminal (`Ctrl + Alt + T`) and run:

```bash
sudo apt update
sudo apt install build-essential
g++ --version
```

`build-essential` installs `g++`, the C++ compiler. The last command should print a version number.

In VS Code, install the **C/C++** extension (by Microsoft). Then make a folder, for example `~/cpp`, and open it.

## 3. Hello, world

Create `hello.cpp`:

```cpp
#include <iostream>

int main() {
    std::cout << "Hello, world!\n";
    return 0;
}
```

Compile and run it in the terminal, in the same folder:

```bash
g++ -std=c++20 -Wall -Wextra -o hello hello.cpp
./hello
```

What the compile command means:

| Part | Meaning |
|---|---|
| `g++` | the compiler |
| `-std=c++20` | use the C++20 version of the language |
| `-Wall -Wextra` | show **warnings** (the compiler pointing out things that look wrong) |
| `-o hello` | name the output file `hello` |
| `hello.cpp` | the source file |

You will type this command hundreds of times. That is fine.

### What each line does

- `#include <iostream>`: bring in the tools for input and output.
- `int main()`: the starting point. Every C++ program begins running here.
- `{ ... }`: curly braces hold the code that belongs to `main`.
- `std::cout << "..."`: **cout** sends text to the screen. `<<` pushes the text into it.
- `"\n"`: a new line.
- `;` ends a statement. Forgetting it is the most common beginner error.
- `return 0;`: tells the system the program finished without errors.

## 4. Variables and types

A **variable** is a named box that holds a value. A **type** says what kind of value the box can hold.

```cpp
#include <iostream>
#include <string>

int main() {
    int age = 20;              // whole numbers
    double height = 1.78;      // numbers with a decimal point
    char grade = 'A';          // a single character, in single quotes
    bool isStudent = true;     // true or false
    std::string name = "Toma"; // text, in double quotes

    std::cout << name << " is " << age << " years old.\n";
    std::cout << "Height: " << height << " m\n";
    std::cout << "Grade: " << grade << "\n";
    std::cout << "Student: " << isStudent << "\n"; // prints 1 for true
    return 0;
}
```

Remember:

- Always give a variable a value when you create it. An uninitialized variable holds garbage.
- Names are case-sensitive. `age` and `Age` are different.
- Use clear names: `ticketPrice` is better than `x`.

## 5. Reading input

**cin** reads what the user types.

```cpp
#include <iostream>
#include <string>

int main() {
    std::string name;
    int age;

    std::cout << "What is your name? ";
    std::cin >> name;

    std::cout << "How old are you? ";
    std::cin >> age;

    std::cout << "Hello, " << name << "! Next year you will be " << age + 1 << ".\n";
    return 0;
}
```

`std::cin >> name` reads **one word** and stops at a space. To read a whole line, use `getline`:

```cpp
std::string fullName;
std::getline(std::cin, fullName);
```

**Trap:** if you use `cin >> number` and then `getline`, the leftover Enter key is read by `getline`,
and you get an empty string. Fix it by clearing it first:

```cpp
int age;
std::cin >> age;
std::cin.ignore(10000, '\n'); // throw away the rest of that line
std::string fullName;
std::getline(std::cin, fullName);
```

## 6. Math with operators

An **operator** is a symbol that does something to values.

| Operator | Meaning | Example | Result |
|---|---|---|---|
| `+` | add | `7 + 2` | `9` |
| `-` | subtract | `7 - 2` | `5` |
| `*` | multiply | `7 * 2` | `14` |
| `/` | divide | `7 / 2` | `3` (!) |
| `%` | remainder | `7 % 2` | `1` |

**Big trap: integer division.** When both numbers are `int`, the result is also an `int`,
and the decimal part is thrown away. `7 / 2` is `3`, not `3.5`.

```cpp
#include <iostream>

int main() {
    int a = 7;
    int b = 2;

    std::cout << a / b << "\n";          // 3
    std::cout << a % b << "\n";          // 1
    std::cout << a / 2.0 << "\n";        // 3.5, because one side is a double
    std::cout << static_cast<double>(a) / b << "\n"; // 3.5, converted on purpose
    return 0;
}
```

If one of the numbers is a `double`, the answer is a `double` too.

The `%` (remainder) operator is very useful. You will use it to check even or odd numbers
(`n % 2 == 0`) and to split seconds into minutes.

## 7. Reading error messages

The compiler talks to you. Read it from the **top**: the first error is usually the real one.

```
hello.cpp:5:35: error: expected ';' before 'return'
```

This means: file `hello.cpp`, line 5, column 35, a semicolon is missing.
A **syntax error** means you broke the grammar of the language. The program will not compile until you fix it.

Common beginner mistakes:

1. Missing `;`.
2. `std::` forgotten before `cout`, `cin` or `string`.
3. Missing `#include <string>` when using `std::string`.
4. Using `=` (set a value) when you meant `==` (compare). You will meet this next week.
5. Integer division when you wanted decimals.

## Key concepts

- **Source code**, **compiler**, **executable**
- **Bit** and **byte**
- **Variable** and **type** (`int`, `double`, `char`, `bool`, `std::string`)
- **Input and output** (`cout`, `cin`, `getline`)
- **Operators** (`+ - * / %`) and **integer division**
- **Syntax error** and **warning**

## Check yourself (no code needed)

1. What does a compiler do?
2. Why does `9 / 2` give `4` in C++?
3. What is the difference between `cin >> name` and `getline(cin, name)`?

Answers are in the [solutions folder](solutions/answers.md) when you are ready.

Next: [exercises](exercises.md).
