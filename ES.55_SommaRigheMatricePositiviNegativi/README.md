# ES.55_SommaRigheMatricePositiviNegativi
## Versione italiana

### Descrizione

Genera una matrice e calcola separatamente la somma dei valori positivi e dei valori negativi di ogni riga.

### Funzionamento del programma

Riempie una matrice 10×12 con numeri casuali tra -50 e 50. Due funzioni esaminano ciascuna riga e sommano rispettivamente gli elementi maggiori di zero e quelli minori di zero.

### Inputs richiesti all'utente

Nessun input richiesto: gli elementi sono generati casualmente.

### Outputs prodotti dal programma

La matrice generata e, per ogni riga, la somma dei valori positivi e quella dei valori negativi.

### Concetti di programmazione applicati

Matrici, funzioni, parametri puntatore, cicli, condizioni, accumulatori e separazione dei valori per segno.

### File presenti nella cartella

- ES.55_SommaRigheMatricePositiviNegativi.c: codice sorgente in linguaggio C.
- ES.55_SommaRigheMatricePositiviNegativi.exe: programma eseguibile per Windows.

### Compilazione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
gcc -Wall -Wextra -std=c11 ES.55_SommaRigheMatricePositiviNegativi.c -o ES.55_SommaRigheMatricePositiviNegativi.exe
```

**Da terminale MSYS2 UCRT64:**

#### Comando con variabile

```
nome="ES.55_SommaRigheMatricePositiviNegativi"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


### Esecuzione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
./ES.55_SommaRigheMatricePositiviNegativi.exe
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

### ES.55_SommaRigheMatricePositiviNegativi

### Description

Generates a matrix and separately sums the positive and negative values in each row.

### Program operation

Fills a 10×12 matrix with random numbers from -50 to 50. Two functions examine each row and separately add values greater than zero and values less than zero.

### User input

No input required: matrix elements are generated randomly.

### Program output

The generated matrix and, for each row, the sum of positive values and the sum of negative values.

### Programming concepts applied

Matrices, functions, pointer parameters, loops, conditions, accumulators and separation by sign.

### Files in this folder

- ES.55_SommaRigheMatricePositiviNegativi.c: C source code.
- ES.55_SommaRigheMatricePositiviNegativi.exe: Windows executable.

### Compilation

**From the Visual Studio Code PowerShell terminal:**

#### Compile using the file name

```
gcc -Wall -Wextra -std=c11 ES.55_SommaRigheMatricePositiviNegativi.c -o ES.55_SommaRigheMatricePositiviNegativi.exe
```

**From the MSYS2 UCRT64 terminal:**

#### Compile using a variable

```
name="ES.55_SommaRigheMatricePositiviNegativi"
gcc -Wall -Wextra -std=c11 "$name.c" -o "$name.exe"
```

### Execution

**From the Visual Studio Code PowerShell terminal:**

```
./ES.55_SommaRigheMatricePositiviNegativi.exe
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
