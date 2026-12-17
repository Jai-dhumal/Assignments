# Pattern Printing Programs in C (Program 18)

A set of five C programs that accept the number of rows and columns from the user and print different patterns using nested loops.

## Programs Overview

| File | Pattern Description | Key Condition |
|------|--------------------|---------------|
| `program18_1.c` | Lower-triangle of `*`, rest `#` | `j <= i` |
| `program18_2.c` | Inverted triangle of `*`, rest `#` | `i + j <= iCol + 1` |
| `program18_3.c` | `$` on the diagonal, `*` elsewhere | `i == j` |
| `program18_4.c` | Rectangle border of `*`, inside filled with `@` | `i == 1 \|\| i == iRow \|\| j == 1 \|\| j == iCol` |
| `program18_5.c` | Column numbers on the border, inside filled with `@` | `i == 1 \|\| i == iRow \|\| j == 1 \|\| j == iCol` |

## Prerequisites

- GCC compiler (or any C compiler)
- VS Code with a terminal (or any terminal)

## How to Compile and Run

```bash
gcc program18_1.c -o program18_1
./program18_1
```

On Windows:

```bash
gcc program18_1.c -o program18_1.exe
program18_1.exe
```

Repeat the same steps for `program18_2.c` through `program18_5.c`.

## Program Details

### Program 18_1: Triangle Pattern

Prints `*` when the column is less than or equal to the row, otherwise `#`.

```
Input:  iRow = 4, iCol = 4
Output:
*   #   #   #
*   *   #   #
*   *   *   #
*   *   *   *
```

**Logic:** `if (j <= i)` print `*`, else print `#`.

---

### Program 18_2: Inverted Triangle Pattern

Prints `*` while `i + j <= iCol + 1`, otherwise `#`.

```
Input:  iRow = 4, iCol = 4
Output:
*   *   *   *
*   *   *   #
*   *   #   #
*   #   #   #
```

**Logic:** `if (i + j <= iCol + 1)` print `*`, else print `#`.

---

### Program 18_3: Diagonal Pattern

Prints `$` where the row and column are equal (main diagonal), otherwise `*`.

```
Input:  iRow = 4, iCol = 4
Output:
$   *   *   *
*   $   *   *
*   *   $   *
*   *   *   $
```

**Logic:** `if (i == j)` print `$`, else print `*`.

---

### Program 18_4: Hollow Rectangle with `@`

Prints `*` on the border (first/last row and first/last column), and `@` inside.

```
Input:  iRow = 4, iCol = 5
Output:
*   *   *   *   *
*   @   @   @   *
*   @   @   @   *
*   *   *   *   *
```

**Logic:**
- If first or last row: print `*`
- Else if first or last column: print `*`
- Else: print `@`

---

### Program 18_5: Numbered Border with `@`

Same border logic as 18_4, but the border prints the column number instead of `*`.

```
Input:  iRow = 4, iCol = 4
Output:
1   2   3   4
1   @   @   4
1   @   @   4
1   2   3   4
```

**Logic:**
- If first or last row: print column number `j`
- Else if first or last column: print column number `j`
- Else: print `@`

## Sample Run

```
Enter the Number of Row:
4
Enter the Number of Columns:
4
*   #   #   #
*   *   #   #
*   *   *   #
*   *   *   *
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
├── program18_1.c
├── program18_2.c
├── program18_3.c
├── program18_4.c
├── program18_5.c
└── README.md
```

## Known Notes



## Author

DHUMAL JAYDEEP