# Discount Calculator in C

A simple console-based C program that calculates the final bill amount after applying a discount based on the entered amount.

## Features

* Accepts the bill amount as user input
* Applies a discount based on the bill amount
* Calculates the final amount after discount
* Displays the discount percentage
* Displays the final amount rounded to two decimal places

## Discount Rules

| Amount      | Discount |
| ----------- | -------: |
| 0 - 5000    |       0% |
| 5001 - 7000 |       5% |
| 7001 - 9000 |      10% |
| Above 9000  |      20% |

## Example

```text
Enter the amount: 8000
Final amount = 7200.00
Discount = 10%
```

## Concepts Used

* C programming
* `if`, `else if`, and `else`
* `double` data type
* `scanf()` for user input
* `printf()` for formatted output
* Percentage calculations
* Conditional logic

## How to Run

Compile the program using GCC:

```bash
gcc discount_calculator.c -o discount_calculator
```

Run the program:

```bash
./discount_calculator
```

On Windows:

```text
discount_calculator.exe
```

## Project Structure

```text
Discount-Calculator-c/
├── discount_calculator.c
└── README.md
```

## Author

TheHarikishan
