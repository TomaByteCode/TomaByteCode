# Week 1: Exercises

Five exercises, easy to hard. Each should take about 20 minutes.
Create one file per exercise (`ex1.cpp`, `ex2.cpp`, ...) and compile it like this:

```bash
g++ -std=c++20 -Wall -Wextra -o ex1 ex1.cpp && ./ex1
```

Try each one yourself first. Solutions are in the [solutions folder](solutions/). Look only after you have tried.

---

## Exercise 1: About me (easy)

Print these three lines, using your own details:

```
Name: Toma
Country: Czechia
Learning: C++
```

Store each value in a `std::string` variable first, then print with `cout`.

**Goal:** practice the setup, `cout` and strings.

---

## Exercise 2: Next year (easy)

Ask the user for their name and age. Print:

```
Hello, Toma! Next year you will be 21.
```

Example run (what the user types is after the `>`):

```
Name: > Toma
Age: > 20
Hello, Toma! Next year you will be 21.
```

**Goal:** practice `cin` and a little math.

---

## Exercise 3: Calculator (medium)

Ask for two whole numbers. Print their sum, difference, product, integer division result and remainder.

```
First number: > 17
Second number: > 5
17 + 5 = 22
17 - 5 = 12
17 * 5 = 85
17 / 5 = 3
17 % 5 = 2
```

Then add one more line that shows the **exact** division with decimals (`3.4`).

**Hint:** one of the two numbers must be a `double` for the decimal result. See `static_cast<double>` in the lesson.

**Goal:** understand integer division.

---

## Exercise 4: Celsius to Fahrenheit (medium)

Ask for a temperature in Celsius (it can have decimals) and print it in Fahrenheit.

Formula: `F = C * 9 / 5 + 32`

```
Celsius: > 36.6
36.6 C = 97.88 F
```

**Watch out:** if you write `9 / 5` with integers, you get `1`. Use `9.0 / 5.0`.

**Goal:** `double`, and avoiding the integer division trap.

---

## Exercise 5: Seconds converter (harder)

Ask for a number of seconds. Print how many hours, minutes and seconds that is.

```
Seconds: > 3725
1 hours, 2 minutes, 5 seconds
```

**Hint:** use `/` and `%`. One hour is 3600 seconds. After taking out the hours, work with what is left.

**Goal:** combine `/` and `%`. You will use this idea again and again.

---

When you finish, try the [mini project](mini-project.md).
