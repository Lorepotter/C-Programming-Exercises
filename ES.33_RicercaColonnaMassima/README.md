# ES.33_RicercaColonnaMassima
## Versione italiana

### Descrizione

Genera una matrice e individua la colonna che contiene il maggior numero di valori positivi.

### Funzionamento del programma

Riempie una matrice 3×5 con numeri casuali tra -60 e 60. Conta i valori positivi di ogni colonna, conserva la colonna con il conteggio maggiore e ne stampa gli elementi.

### Inputs richiesti all'utente

Nessun input richiesto: gli elementi della matrice sono generati casualmente.

### Outputs prodotti dal programma

La matrice generata, la colonna con più valori positivi, il relativo conteggio e gli elementi della colonna.

### Concetti di programmazione applicati

Matrici, cicli annidati, conteggi, confronti, generazione casuale e ricerca del massimo.

### File presenti nella cartella

- ES.33_RicercaColonnaMassima.c: codice sorgente in linguaggio C.
- ES.33_RicercaColonnaMassima.exe: programma eseguibile per Windows.

### Compilazione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
gcc -Wall -Wextra -std=c11 ES.33_RicercaColonnaMassima.c -o ES.33_RicercaColonnaMassima.exe
```

**Da terminale MSYS2 UCRT64:**

#### Comando con variabile

```
nome="ES.33_RicercaColonnaMassima"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


### Esecuzione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
./ES.33_RicercaColonnaMassima.exe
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

### ES.33_RicercaColonnaMassima

### Description

Generates a matrix and finds the column containing the largest number of positive values.

### Program operation

Fills a 3×5 matrix with random numbers from -60 to 60. It counts the positive values in each column, keeps the column with the highest count and prints its elements.

### User input

No input required: matrix elements are generated randomly.

### Program output

The generated matrix, the column with the most positive values, its count and its elements.

### Programming concepts applied

Matrices, nested loops, counting, comparisons, random generation and maximum search.

### Files in this folder

- ES.33_RicercaColonnaMassima.c: C source code.
- ES.33_RicercaColonnaMassima.exe: Windows executable.

### Compilation

**From the Visual Studio Code PowerShell terminal:**

#### Compile using the file name

```
gcc -Wall -Wextra -std=c11 ES.33_RicercaColonnaMassima.c -o ES.33_RicercaColonnaMassima.exe
```

**From the MSYS2 UCRT64 terminal:**

#### Compile using a variable

```
name="ES.33_RicercaColonnaMassima"
gcc -Wall -Wextra -std=c11 "$name.c" -o "$name.exe"
```

### Execution

**From the Visual Studio Code PowerShell terminal:**

```
./ES.33_RicercaColonnaMassima.exe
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
