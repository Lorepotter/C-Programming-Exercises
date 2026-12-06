# ES.63_Elaborato_Tris
## Versione italiana

### Descrizione

Realizza una partita a tris per due giocatori su una griglia 3×3.

### Funzionamento del programma

Inizializza la griglia con caselle vuote e alterna i turni dei giocatori X e O. A ogni turno acquisisce riga e colonna, controlla che la posizione sia valida e libera, aggiorna la griglia e verifica vittoria o pareggio.

### Inputs richiesti all'utente

Per ogni turno, il giocatore corrente inserisce riga e colonna della casella in cui desidera giocare.

### Outputs prodotti dal programma

La griglia aggiornata dopo ogni mossa, il messaggio di vittoria del giocatore oppure l'esito di parità.

### Concetti di programmazione applicati

Matrici di caratteri, funzioni, cicli, condizioni, validazione degli indici, alternanza dei turni e verifica di righe, colonne e diagonali.

### File presenti nella cartella

- ES.63_Elaborato_Tris.c: codice sorgente in linguaggio C.
- ES.63_Elaborato_Tris.exe: programma eseguibile per Windows.

### Compilazione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
gcc -Wall -Wextra -std=c11 ES.63_Elaborato_Tris.c -o ES.63_Elaborato_Tris.exe
```

**Da terminale MSYS2 UCRT64:**

#### Comando con variabile

```
nome="ES.63_Elaborato_Tris"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


### Esecuzione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
./ES.63_Elaborato_Tris.exe
```

**Da terminale MSYS2 UCRT64:**

#### Comando con variabile

```
./"$nome.exe"
```

### Ambiente di sviluppo

- Visual Studio Code
- GCC tramite MSYS2 UCRT64
- Standard C11
- Windows

### Categoria

Esercitazione

---

## English version

### ES.63_Elaborato_Tris

### Description

Implements a two-player tic-tac-toe game on a 3×3 grid.

### Program operation

Initializes an empty grid and alternates turns between players X and O. On each turn it reads a row and column, checks that the position is valid and empty, updates the grid and checks for a win or a draw.

### User input

On each turn, the current player enters the row and column of the desired cell.

### Program output

The updated grid after each move and a message announcing the winner or a draw.

### Programming concepts applied

Character matrices, functions, loops, conditions, index validation, turn alternation and checking rows, columns and diagonals.

### Files in this folder

- ES.63_Elaborato_Tris.c: C source code.
- ES.63_Elaborato_Tris.exe: Windows executable.

### Compilation

**From the Visual Studio Code PowerShell terminal:**

#### Compile using the file name

```
gcc -Wall -Wextra -std=c11 ES.63_Elaborato_Tris.c -o ES.63_Elaborato_Tris.exe
```

**From the MSYS2 UCRT64 terminal:**

#### Compile using a variable

```
name="ES.63_Elaborato_Tris"
gcc -Wall -Wextra -std=c11 "$name.c" -o "$name.exe"
```

### Execution

**From the Visual Studio Code PowerShell terminal:**

```
./ES.63_Elaborato_Tris.exe
```

**From the MSYS2 UCRT64 terminal:**

```
./"$name.exe"
```

### Development environment

- Visual Studio Code
- GCC through MSYS2 UCRT64
- C11 standard
- Windows

### Category

Exercise
