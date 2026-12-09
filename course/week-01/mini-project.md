# Week 1: Mini project: Restaurant bill splitter

Write a program that helps friends split a restaurant bill.

## What it should do

1. Ask for the **bill amount** (can have decimals).
2. Ask for the **tip percentage** (for example `10`).
3. Ask for the **number of people**.
4. Print:
   - the tip amount,
   - the total with tip,
   - how much **each person** pays.

## Example run

```
Bill amount: > 840.50
Tip percent: > 10
Number of people: > 4

Tip: 84.05
Total: 924.55
Each person pays: 231.14
```

## Tips

- Use `double` for money in this exercise. (Real banking software does not, and you will learn why later.)
- To print exactly 2 decimals, add this at the top: `#include <iomanip>`, then write

  ```cpp
  std::cout << std::fixed << std::setprecision(2);
  ```

  once before your output.
- Tip amount = `bill * percent / 100`.

## Stretch goals (optional)

- Ask for the person's name and greet them at the start.
- Round each person's share up to the next whole number. (Search for `std::ceil` on cppreference.)
- Save it as `bill.cpp` and commit it to Git. You will learn Git properly in Week 8, but you can already try `git add` and `git commit`.

Solution: [solutions/mini-project.cpp](solutions/mini-project.cpp). Try it first.
