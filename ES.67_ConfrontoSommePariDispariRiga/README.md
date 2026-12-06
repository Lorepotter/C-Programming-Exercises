# ES.67_ConfrontoSommePariDispariRiga
## Versione italiana

### Descrizione

Genera una matrice di numeri interi e confronta, per ogni riga, la somma dei valori pari con quella dei valori dispari.

### Funzionamento del programma

Riempie una matrice 5×10 con numeri casuali tra 20 e 80. Una funzione analizza una riga e restituisce tramite puntatori le due somme; il programma le confronta e indica quale è maggiore o se sono uguali.

### Inputs richiesti all'utente

Nessun input richiesto: gli elementi della matrice sono generati casualmente.

### Outputs prodotti dal programma

La matrice generata e, per ciascuna riga, la somma dei pari, la somma dei dispari e il confronto tra i due risultati.

### Concetti di programmazione applicati

Matrici, funzioni, vettori passati come parametri, puntatori, parametri di output, operatore modulo, cicli e condizioni.

### File presenti nella cartella

- ES.67_ConfrontoSommePariDispariRiga.c: codice sorgente in linguaggio C.
- ES.67_ConfrontoSommePariDispariRiga.exe: programma eseguibile per Windows.

### Compilazione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
gcc -Wall -Wextra -std=c11 ES.67_ConfrontoSommePariDispariRiga.c -o ES.67_ConfrontoSommePariDispariRiga.exe
```

**Da terminale MSYS2 UCRT64:**

#### Comando con variabile

```
nome="ES.67_ConfrontoSommePariDispariRiga"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


### Esecuzione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
./ES.67_ConfrontoSommePariDispariRiga.exe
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

Esercizio di programmazione

---

## English version

### ES.67_ConfrontoSommePariDispariRiga

### Description

Generates an integer matrix and compares, for each row, the sum of even values with the sum of odd values.

### Program operation

Fills a 5×10 matrix with random numbers from 20 to 80. A function analyzes a row and returns the two sums through pointers; the program compares them and reports which is greater or whether they are equal.

### User input

No input required: matrix elements are generated randomly.

### Program output

The generated matrix and, for each row, the sum of even values, the sum of odd values and the comparison result.

### Programming concepts applied

Matrices, functions, vectors passed as parameters, pointers, output parameters, modulo operator, loops and conditions.

### Files in this folder

- ES.67_ConfrontoSommePariDispariRiga.c: C source code.
- ES.67_ConfrontoSommePariDispariRiga.exe: Windows executable.

### Compilation

**From the Visual Studio Code PowerShell terminal:**

#### Compile using the file name

```
gcc -Wall -Wextra -std=c11 ES.67_ConfrontoSommePariDispariRiga.c -o ES.67_ConfrontoSommePariDispariRiga.exe
```

**From the MSYS2 UCRT64 terminal:**

#### Compile using a variable

```
name="ES.67_ConfrontoSommePariDispariRiga"
gcc -Wall -Wextra -std=c11 "$name.c" -o "$name.exe"
```

### Execution

**From the Visual Studio Code PowerShell terminal:**

```
./ES.67_ConfrontoSommePariDispariRiga.exe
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

Programming exercise
