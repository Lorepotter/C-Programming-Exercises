# ES.37_DaBinarioADecimalePotenza2
## Versione italiana

### Descrizione

Genera una matrice binaria e converte ciascuna riga nel corrispondente numero decimale utilizzando le potenze di 2.

### Funzionamento del programma

Crea una matrice 10×5 di bit casuali. Per ogni riga moltiplica ciascun bit per la potenza di 2 corrispondente alla sua posizione e somma i contributi ottenuti.

### Inputs richiesti all'utente

Nessun input richiesto: i bit della matrice sono generati casualmente.

### Outputs prodotti dal programma

La matrice binaria e, per ogni riga, il numero binario e il suo valore decimale.

### Concetti di programmazione applicati

Matrici, cicli annidati, operatore di shift `<<`, potenze di 2, conversione di base e accumulatore.

### File presenti nella cartella

- ES.37_DaBinarioADecimalePotenza2.c: codice sorgente in linguaggio C.
- ES.37_DaBinarioADecimalePotenza2.exe: programma eseguibile per Windows.

### Compilazione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
gcc -Wall -Wextra -std=c11 ES.37_DaBinarioADecimalePotenza2.c -o ES.37_DaBinarioADecimalePotenza2.exe
```

**Da terminale MSYS2 UCRT64:**

#### Comando con variabile

```
nome="ES.37_DaBinarioADecimalePotenza2"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


### Esecuzione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
./ES.37_DaBinarioADecimalePotenza2.exe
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

### ES.37_DaBinarioADecimalePotenza2

### Description

Generates a binary matrix and converts each row to its decimal value using powers of 2.

### Program operation

Creates a 10×5 matrix of random bits. For each row, it multiplies each bit by the power of 2 corresponding to its position and adds the resulting values.

### User input

No input required: matrix bits are generated randomly.

### Program output

The binary matrix and, for each row, the binary number and its decimal value.

### Programming concepts applied

Matrices, nested loops, left-shift operator `<<`, powers of 2, base conversion and accumulator.

### Files in this folder

- ES.37_DaBinarioADecimalePotenza2.c: C source code.
- ES.37_DaBinarioADecimalePotenza2.exe: Windows executable.

### Compilation

**From the Visual Studio Code PowerShell terminal:**

#### Compile using the file name

```
gcc -Wall -Wextra -std=c11 ES.37_DaBinarioADecimalePotenza2.c -o ES.37_DaBinarioADecimalePotenza2.exe
```

**From the MSYS2 UCRT64 terminal:**

#### Compile using a variable

```
name="ES.37_DaBinarioADecimalePotenza2"
gcc -Wall -Wextra -std=c11 "$name.c" -o "$name.exe"
```

### Execution

**From the Visual Studio Code PowerShell terminal:**

```
./ES.37_DaBinarioADecimalePotenza2.exe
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
