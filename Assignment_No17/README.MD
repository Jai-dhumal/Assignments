# Pattern Printing Programs in C

A collection of five C programs that accept the number of rows and columns from the user and print a number/character pattern.

## Programs

| File | Description | Sample Input |
|------|-------------|--------------|
| `program17_1.c` | Sequential digits 1–9, wrapping back to 1 | Rows = 4, Cols = 4 |
| `program17_2.c` | Alternating even / odd rows | Rows = 4, Cols = 5 |
| `program17_3.c` | Alternating rows of letters and numbers | Rows = 4, Cols = 5 |
| `program17_4.c` | Alternating positive / negative rows | Rows = 4, Cols = 5 |
| `program17_5.c` | Each row starts one higher than the previous | Rows = 4, Cols = 5 |

## Expected Output

### Program 1 – Wrapping digits (`program17_1.c`)
Input: `iRow = 4`, `iCol = 4`
```
1   2   3   4
5   6   7   8
9   1   2   3
4   5   6   7
```
**Logic:** A counter increments after each print and resets to `1` once it exceeds `9`.

### Program 2 – Even/Odd rows (`program17_2.c`)
Input: `iRow = 4`, `iCol = 5`
```
2   4   6   8   10
1   3   5   7    9
2   4   6   8   10
1   3   5   7    9
```
**Logic:** Odd-numbered rows print `j*2` (even numbers); even-numbered rows print `(j*2)-1` (odd numbers).

### Program 3 – Letters and numbers (`program17_3.c`)
Input: `iRow = 4`, `iCol = 5`
```
1   2   3   4   5
a   b   c   d   e
1   2   3   4   5
a   b   c   d   e
```
**Logic:** Odd rows print the column number; even rows print characters starting from `'a'`, which is reset at the end of each row.

> **Note:** The header comment in the source shows letters on the first row, but the code prints numbers on odd rows (row 1) and letters on even rows (row 2). Swap the `% 2 == 0` condition if you want letters first.

### Program 4 – Positive/Negative rows (`program17_4.c`)
Input: `iRow = 4`, `iCol = 5`
```
 1   2   3   4   5
-1  -2  -3  -4  -5
 1   2   3   4   5
-1  -2  -3  -4  -5
```
**Logic:** Odd rows print `jCnt`; even rows print `-jCnt`.

### Program 5 – Shifting rows (`program17_5.c`)
Input: `iRow = 4`, `iCol = 5`
```
1   2   3   4   5
2   3   4   5   6
3   4   5   6   7
4   5   6   7   8
```
**Logic:** Each row starts with the row number and increments by 1 across the columns.

## Compile and Run

Requires a C compiler such as `gcc`.

```bash
# Compile
gcc program17_1.c -o program17_1

# Run
./program17_1
```

Repeat for the other programs (`program17_2` … `program17_5`).

Sample session:
```
Enter the Value of Rows:
4
Enter the Value of Columns:
4
1   2   3   4
5   6   7   8
9   1   2   3
4   5   6   7
```

## Concepts Covered

- Nested `for` loops
- `if / else` conditions and the modulus operator (`%`)
- Reading input with `scanf`
- Functions with parameters
- Printing integers (`%d`) and characters (`%c`) with `printf`
- Tab-formatted output (`\t`)


## Author

Dhumal Jaydeep.