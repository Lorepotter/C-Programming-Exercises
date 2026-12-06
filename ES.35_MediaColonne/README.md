# ES.35_MediaColonne
## Versione italiana

### Descrizione

Calcola la media dei valori positivi presenti in ciascuna colonna di una matrice.

### Funzionamento del programma

Genera una matrice 5×12 con valori casuali tra -20 e 80. Per ogni colonna somma soltanto gli elementi positivi e ne conta le occorrenze; divide la somma per il conteggio per ottenere la media.

### Inputs richiesti all'utente

Nessun input richiesto: gli elementi della matrice sono generati casualmente.

### Outputs prodotti dal programma

Per ogni colonna, la media dei valori positivi e il numero di valori considerati.

### Concetti di programmazione applicati

Matrici, cicli annidati, condizioni, accumulatori, contatori e media aritmetica.

### File presenti nella cartella

- ES.35_MediaColonne.c: codice sorgente in linguaggio C.
- ES.35_MediaColonne.exe: programma eseguibile per Windows.

### Compilazione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
gcc -Wall -Wextra -std=c11 ES.35_MediaColonne.c -o ES.35_MediaColonne.exe
```

**Da terminale MSYS2 UCRT64:**

#### Comando con variabile

```
nome="ES.35_MediaColonne"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


### Esecuzione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
./ES.35_MediaColonne.exe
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

### ES.35_MediaColonne

### Description

Calculates the average of the positive values in each matrix column.

### Program operation

Generates a 5×12 matrix with random values from -20 to 80. For each column, it sums only positive elements, counts them and divides the sum by the count to obtain the average.

### User input

No input required: matrix elements are generated randomly.

### Program output

For each column, the average of its positive values and the number of values considered.

### Programming concepts applied

Matrices, nested loops, conditions, accumulators, counters and arithmetic mean.

### Files in this folder

- ES.35_MediaColonne.c: C source code.
- ES.35_MediaColonne.exe: Windows executable.

### Compilation

**From the Visual Studio Code PowerShell terminal:**

#### Compile using the file name

```
gcc -Wall -Wextra -std=c11 ES.35_MediaColonne.c -o ES.35_MediaColonne.exe
```

**From the MSYS2 UCRT64 terminal:**

#### Compile using a variable

```
name="ES.35_MediaColonne"
gcc -Wall -Wextra -std=c11 "$name.c" -o "$name.exe"
```

### Execution

**From the Visual Studio Code PowerShell terminal:**

```
./ES.35_MediaColonne.exe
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
