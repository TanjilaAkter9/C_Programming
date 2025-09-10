//Maze with 4 variable
#include <stdio.h>
int maze(int CurrentRow,int currentCol,int EndingRow,int endingCol)
{
    int rightways=0;
    int downways=0;
    if(CurrentRow==EndingRow && currentCol==endingCol) return 1;
    if(CurrentRow==EndingRow){
        rightways=rightways+maze(CurrentRow,currentCol+1,EndingRow,endingCol);
    }
    if(currentCol==endingCol){
        downways=downways+maze(CurrentRow+1,currentCol,EndingRow,endingCol);
    }
    if(CurrentRow<EndingRow && currentCol<endingCol)
    {
       rightways=rightways+maze(CurrentRow,currentCol+1,EndingRow,endingCol);
       downways=downways+maze(CurrentRow+1,currentCol,EndingRow,endingCol);
    }
    int totalways=rightways+downways;
    return totalways;

}
int main() {
  int row,col;
  scanf("%d %d",&row,&col);
  int result=maze(1,1,row,col);
  printf("%d",result);
  

  return 0;
}

/*  Behind the scene


Let’s go through the code **line by line** and understand how it works using a **3×3 maze** (i.e., `row = 3`, `col = 3`).
The goal is to calculate **how many ways you can go from the top-left corner to the bottom-right corner**, moving **only right or down** at each step.

---

### 🔹 Code Breakdown

```c
#include <stdio.h>
```

* Includes the standard input/output library for `printf()` and `scanf()`.

---

```c
int maze(int CurrentRow, int currentCol, int EndingRow, int endingCol)
```

* This is a **recursive function** that returns the number of ways to reach `(EndingRow, endingCol)` from the current position `(CurrentRow, currentCol)`.

---

```c
int rightways = 0;
int downways = 0;
```

* Two variables to count the number of paths by moving right and down from the current cell.

---

```c
if (CurrentRow == EndingRow && currentCol == endingCol) return 1;
```

* **Base case**: If we've reached the destination, return 1 (one successful path found).

---

```c
if (CurrentRow == EndingRow) {
    rightways = rightways + maze(CurrentRow, currentCol + 1, EndingRow, endingCol);
}
```

* If we're on the **last row**, we can only move **right**.

---

```c
if (currentCol == endingCol) {
    downways = downways + maze(CurrentRow + 1, currentCol, EndingRow, endingCol);
}
```

* If we're in the **last column**, we can only move **down**.

---

```c
if (CurrentRow < EndingRow && currentCol < endingCol) {
    rightways = rightways + maze(CurrentRow, currentCol + 1, EndingRow, endingCol);
    downways = downways + maze(CurrentRow + 1, currentCol, EndingRow, endingCol);
}
```

* If we're not on the last row or column, we can move **both right and down**.
* Recursively add both possibilities.

---

```c
int totalways = rightways + downways;
return totalways;
```

* Sum up both directions and return total paths from this cell.

---

### 🔹 `main()` Function

```c
int row, col;
scanf("%d %d", &row, &col);
```

* Take input. For a 3×3 maze, input is `3 3`.

---

```c
int result = maze(1, 1, row, col);
printf("%d", result);
```

* Start from cell `(1,1)` to `(3,3)` and print the result.

---

### 🔹 3×3 Maze Path Calculation

Maze positions:

```
(1,1) → (1,2) → (1,3)
 ↓       ↓       ↓
(2,1) → (2,2) → (2,3)
 ↓       ↓       ↓
(3,1) → (3,2) → (3,3)
```

You can only go **right** or **down**. So to reach from `(1,1)` to `(3,3)`, you need to make **2 right moves and 2 down moves**, in **any order**.

That's a **combinatorics** problem:
Number of paths = `C(4,2)` = 6

The function will explore all paths recursively:

* From `(1,1)` try:

  * Go right to `(1,2)`

    * Go right to `(1,3)`

      * Go down → `(2,3)` → `(3,3)` ✅
    * Go down to `(2,2)` → ...
  * Go down to `(2,1)` → ...

In total, 6 unique paths will reach the destination:

1. Right → Right → Down → Down
2. Right → Down → Right → Down
3. Right → Down → Down → Right
4. Down → Down → Right → Right
5. Down → Right → Down → Right
6. Down → Right → Right → Down

---

### ✅ Final Output for Input `3 3`:

```
6
```



*/