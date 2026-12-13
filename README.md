# SnackStop: Console Vending Machine

A simple C++ console program that simulates a vending machine and demonstrates the `do-while` loop.

## Features

- Menu-driven item selection
- Keeps a running total of the bill
- Asks for payment after each selection
- Stops when you enter `0` or pay the wrong amount

## Menu

| Code | Item       | Price |
|------|------------|-------|
| `w`  | Water      | 10    |
| `s`  | Snacks     | 10    |
| `c`  | Cold drink | 20    |
| `b`  | Biscuits   | 10    |
| `0`  | Stop       | -     |

Codes are case-sensitive, so use lowercase letters.

## How to Run

You need a C++ compiler such as `g++`. Save the code as `snackstop.cpp`, then run:

```bash
g++ snackstop.cpp -o snackstop
./snackstop
```

On Windows, run `snackstop.exe` instead of `./snackstop`.

## How It Works

1. The menu is displayed and you enter an item code.
2. The item's price is added to `total_bill`.
3. You enter the payment amount.
4. The loop repeats only if the payment equals `total_bill`.

The `do-while` loop checks its condition **after** the body, so the menu always appears at least once.

## Sample Run

The menu is shortened here.

```text
enter the code to get your item: w
you've selected the water
kindly pay your bill of : 10
pay : 10

enter the code to get your item: c
you've selected the coldrinks
kindly pay your bill of : 30
pay : 30

enter the code to get your item: 0
vending machine stopped
```

## Known Limitations

- The bill is cumulative and earlier payments are not deducted, so you are charged again for previous items.
- An invalid code still asks you to pay the current total.
- Non-numeric payment input is not handled and can cause an endless loop when the total is 0.

## Future Improvements

- Charge only for the newly selected item
- Validate user input
- Return change for extra payment
- Accept uppercase codes
