# ES.54_SommaRigheMatrice
## Versione italiana

### Descrizione

Genera una matrice di numeri interi e calcola la somma degli elementi di ogni riga.

### Funzionamento del programma

Riempie una matrice 10×12 con valori casuali compresi tra -50 e 50. Una funzione riceve una riga e ne calcola la somma, restituendo il totale.

### Inputs richiesti all'utente

Nessun input richiesto: gli elementi sono generati casualmente.

### Outputs prodotti dal programma

La matrice generata e la somma di ciascuna riga.

### Concetti di programmazione applicati

Matrici, funzioni, vettori passati come parametri, puntatori, cicli e accumulatori.

### File presenti nella cartella

- ES.54_SommaRigheMatrice.c: codice sorgente in linguaggio C.
- ES.54_SommaRigheMatrice.exe: programma eseguibile per Windows.

### Compilazione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
gcc -Wall -Wextra -std=c11 ES.54_SommaRigheMatrice.c -o ES.54_SommaRigheMatrice.exe
```

**Da terminale MSYS2 UCRT64:**

#### Comando con variabile

```
nome="ES.54_SommaRigheMatrice"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


### Esecuzione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
./ES.54_SommaRigheMatrice.exe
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

### ES.54_SommaRigheMatrice

### Description

Generates an integer matrix and calculates the sum of the elements in each row.

### Program operation

Fills a 10×12 matrix with random values from -50 to 50. A function receives a row, calculates its sum and returns the total.

### User input

No input required: matrix elements are generated randomly.

### Program output

The generated matrix and the sum of each row.

### Programming concepts applied

Matrices, functions, row arrays passed as parameters, pointers, loops and accumulators.

### Files in this folder

- ES.54_SommaRigheMatrice.c: C source code.
- ES.54_SommaRigheMatrice.exe: Windows executable.

### Compilation

**From the Visual Studio Code PowerShell terminal:**

#### Compile using the file name

```
gcc -Wall -Wextra -std=c11 ES.54_SommaRigheMatrice.c -o ES.54_SommaRigheMatrice.exe
```

**From the MSYS2 UCRT64 terminal:**

#### Compile using a variable

```
name="ES.54_SommaRigheMatrice"
gcc -Wall -Wextra -std=c11 "$name.c" -o "$name.exe"
```

### Execution

**From the Visual Studio Code PowerShell terminal:**

```
./ES.54_SommaRigheMatrice.exe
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
