# Pattern Printing Programs in C (Program 19)

A set of five C programs that accept the number of rows and columns from the user and print different patterns using nested loops.

## Programs Overview

| File | Pattern Description | Key Condition |
|------|--------------------|---------------|
| `program19_1.c` | Lower-triangle of `*` | `i >= j` |
| `program19_2.c` | Lower-triangle of `*` (same as 19_1) | `i >= j` |
| `program19_3.c` | `$` on the diagonal, `*` above it, `#` below it | `i == j`, `i < j` |
| `program19_4.c` | Rectangle border and main diagonal of `*`, inside empty | `i == j \|\| i == 1 \|\| i == iRow \|\| j == 1 \|\| j == iCol` |
| `program19_5.c` | Upper-triangle of column numbers, lower part empty | `j >= i` |

## Prerequisites

- GCC compiler (or any C compiler)
- VS Code with a terminal (or any terminal)

## How to Compile and Run

```bash
gcc program19_1.c -o program19_1
./program19_1
```

On Windows:

```bash
gcc program19_1.c -o program19_1.exe
program19_1.exe
```

Repeat the same steps for `program19_2.c` through `program19_5.c`.

## Program Details

### Program 19_1: Lower Triangle Pattern

Prints `*` only when the row number is greater than or equal to the column number. Nothing is printed for the other positions.

```
Input:  iRow = 4, iCol = 4
Output:
*
*   *
*   *   *
*   *   *   *
```

**Logic:** `if (i >= j)` print `*`.

---

### Program 19_2: Lower Triangle Pattern

Same pattern and same logic as Program 19_1.

```
Input:  iRow = 4, iCol = 4
Output:
*
*   *
*   *   *
*   *   *   *
```

**Logic:** `if (i >= j)` print `*`.

---

### Program 19_3: Diagonal with `*` Above and `#` Below

Prints `$` on the main diagonal, `*` above the diagonal, and `#` below the diagonal.

```
Input:  iRow = 5, iCol = 5
Output:
$   *   *   *   *
#   $   *   *   *
#   #   $   *   *
#   #   #   $   *
#   #   #   #   $
```

**Logic:**
- If `i == j`: print `$`
- Else if `i < j`: print `*`
- Else: print `#`

---

### Program 19_4: Rectangle Border with Diagonal

Prints `*` on the border (first/last row and first/last column) and on the main diagonal. All other positions are left blank.

```
Input:  iRow = 6, iCol = 6
Output:
*   *   *   *   *   *
*   *               *
*       *           *
*           *       *
*               *   *
*   *   *   *   *   *
```

**Logic:**
- If `i == j`: print `*`
- Else if first or last row: print `*`
- Else if first or last column: print `*`
- Else: print a blank (tab)

---

### Program 19_5: Upper Triangle of Column Numbers

Prints the column number `j` when the column is greater than or equal to the row, otherwise prints a blank.

```
Input:  iRow = 4, iCol = 4
Output:
1   2   3   4
    2   3   4
        3   4
            4
```

**Logic:** `if (j >= i)` print `j`, else print a blank (tab).

## Sample Run

```
Enter the Number of Rows:
5
Enter the Number of Column:
5
$   *   *   *   *
#   $   *   *   *
#   #   $   *   *
#   #   #   $   *
#   #   #   #   $
```

## Concepts Used

- Nested `for` loops (outer loop for rows, inner loop for columns)
- Conditional statements (`if`, `else if`, `else`)
- Functions (`Pattern(int iRow, int iCol)`)
- Formatted I/O with `printf` and `scanf`
- Tab character `\t` for spacing between symbols

## Project Structure

```
.
├── program19_1.c
├── program19_2.c
├── program19_3.c
├── program19_4.c
├── program19_5.c
└── README.md
```

## Known Notes

- `program19_1.c` and `program19_2.c` are identical; both print the same lower-triangle pattern.
- `program19_3.c` uses 0-based loops (`i = 0` to `i < iRow`), while the others use 1-based loops.
- In `program19_3.c`, `i` is declared twice (once before the loop and again inside the `for`). It works, but the inner declaration shadows the outer one, so the first `int i` is unnecessary.
- `program19_4.c` draws only the main diagonal (top-left to bottom-right), so the output looks like a "Z"-style frame only when `iRow == iCol`.
- Blank positions in `program19_4.c` and `program19_5.c` are printed as a space followed by a tab to keep columns aligned.

## Author

DHUMAL JAYDEEP