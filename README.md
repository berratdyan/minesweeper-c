# minesweeper-c
 A console-based Minesweeper game written in C using 2D arrays.

 ## Concepts Used

- **2D Arrays:** Used separate matrices for the visible game board (`char`) and the hidden mine/neighbor map (`int`).
- **Random Number Generation:** Utilized `srand(time(NULL))` and `rand()` for non-repeating mine placement.
- **Modular Functions:** Separated board rendering logic into a dedicated `printBoard` function.
- **Nested Loops & Boundary Checks:** Implemented 3x3 neighbor scanning with strict out-of-bounds prevention.

## How to Run & Play

1. Compile the source code using a C compiler (e.g., GCC):
   ```bash
   gcc minesweeper.c -o minesweeper
   ```
2. Run the executable:
   ```bash
   ./minesweeper
   ```
3. Enter row and column numbers between `1` and `8` separated by a space (e.g., `3 5`) to reveal cells. Reveal all 54 safe cells without hitting a mine to win!

## Screenshots
<img width="366" height="220" alt="Ekran görüntüsü 2026-12-08 220936" src="https://github.com/user-attachments/assets/512b35a3-0d5d-4e2d-976a-209ee3dad5e7" />

<img width="401" height="240" alt="Ekran görüntüsü 2026-12-08 221007" src="https://github.com/user-attachments/assets/5a3b4441-beb8-436f-b479-573e3d3e9c52" />

<img width="177" height="220" alt="Ekran görüntüsü 2026-12-08 221106" src="https://github.com/user-attachments/assets/9a227344-6110-43af-afcc-06bee14495e8" />
