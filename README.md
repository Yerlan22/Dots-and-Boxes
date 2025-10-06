# Dots and boxes

## How to Compile the Program
cmake -S. -B build

cmake --build build

## How to Run the Program?
The game consists of a grid of dots (a matrix of points) made up of cells.
Two players take turns connecting adjacent dots (horizontally or vertically) with a line.
When a player completes a 1x1 square, they earn a point and play again.
The game ends when no more lines can be drawn, and the winner is the player with the highest score.

## Implemented Features and Authors
-   IA fácil (Yerlan)
-	IA media (Yerlan)
-	El usuario solamente puede jugar en su propio turno (Antony)
-	Solamente se pueden marcar líneas que no estén marcadas previamente (Kyara)
-	Si se completa un cuadrado, la celda se actualiza con el jugador que la llenó para actualizar su contador y el jugador actual debe continuar jugando (Yerlan/Antony)
-	Cuando el tablero se llena, se declara un ganador a partir de las puntuaciones guardadas (Adrián)
-	Las ventanas y el tablero gráfico (interfaz gráfica) (Antony)
-	El juego muestra el marcador actual (Yerlan)
-	Se puede modificar el tamaño del tablero de entre 2x2 y 20x20. No es necesario que ambos lados sean iguales (Adrián/Antony)
-	Se puede modificar el color del lápiz y cada jugador hace sus líneas de su propio color (Antony)
-   Se puede salir del juego mediante un menú (Adrián/Antony)

-   Easy AI — Yerlan
-   Medium AI — Yerlan
-   Turn-based control: the user can only play during their own turn — Antony
-   Validation: only unmarked lines can be selected — Kyara
-   Scoring system: when a square is completed, the cell updates with the player’s mark, the score is updated, and the same player continues their turn — Yerlan / Antony
-   Game end condition: when the board is full, the player with the highest score is declared the winner — Adrián
-   Graphical interface and board rendering — Antony
-   Score display: shows the current score on screen — Yerlan
-   Custom board size: the board size can be set between 2x2 and 20x20 (non-square boards are allowed) — Adrián / Antony
-   Custom colors: players can choose their own line colors — Antony
-   Exit menu: players can quit the game through a menu — Adrián / Antony

## Features Not Implemented
-   Hard AI: specifically, the logic for executing moves using the advanced AI.
-   Integration between GUI and logic: the graphical interface does not yet visually mark lines on the cells.

## Known Issues
-   In the GUI, clicking on a single point sometimes highlights all adjacent lines instead of one.
-   When Easy AI and Medium AI play against each other, the program may enter an infinite loop.

## Running the Tests
After compiling the project, execute the following commands:
-   cd build/tests
-   ctest

## Additional Notes
-   The MiniMax algorithm has been implemented but not yet integrated into the game logic.
-   Avoid calling the asigCelda method from the Tablero class twice during the same move, as it causes the score counter to increment twice.