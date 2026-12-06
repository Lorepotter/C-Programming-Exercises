# ES.36_DaBinarioADecimale
## Versione italiana

### Descrizione

Genera una matrice binaria e converte in decimale il numero binario rappresentato da ciascuna riga.

### Funzionamento del programma

Crea una matrice 10×5 composta da 0 e 1. Per ogni riga legge le cifre da sinistra a destra e aggiorna il valore decimale moltiplicando il risultato parziale per 2 e aggiungendo la cifra successiva.

### Inputs richiesti all'utente

Nessun input richiesto: i bit della matrice sono generati casualmente.

### Outputs prodotti dal programma

La matrice binaria e, per ogni riga, la sequenza di bit e il corrispondente valore decimale.

### Concetti di programmazione applicati

Matrici, generazione casuale, cicli annidati, conversione di base e accumulatore.

### File presenti nella cartella

- ES.36_DaBinarioADecimale.c: codice sorgente in linguaggio C.
- ES.36_DaBinarioADecimale.exe: programma eseguibile per Windows.

### Compilazione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
gcc -Wall -Wextra -std=c11 ES.36_DaBinarioADecimale.c -o ES.36_DaBinarioADecimale.exe
```

**Da terminale MSYS2 UCRT64:**

#### Comando con variabile

```
nome="ES.36_DaBinarioADecimale"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


### Esecuzione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
./ES.36_DaBinarioADecimale.exe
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

### ES.36_DaBinarioADecimale

### Description

Generates a binary matrix and converts the binary number represented by each row to decimal.

### Program operation

Creates a 10×5 matrix containing 0s and 1s. For each row, it reads the bits from left to right and updates the decimal value by multiplying the partial result by 2 and adding the next bit.

### User input

No input required: matrix bits are generated randomly.

### Program output

The binary matrix and, for each row, its bit sequence and corresponding decimal value.

### Programming concepts applied

Matrices, random generation, nested loops, base conversion and accumulator.

### Files in this folder

- ES.36_DaBinarioADecimale.c: C source code.
- ES.36_DaBinarioADecimale.exe: Windows executable.

### Compilation

**From the Visual Studio Code PowerShell terminal:**

#### Compile using the file name

```
gcc -Wall -Wextra -std=c11 ES.36_DaBinarioADecimale.c -o ES.36_DaBinarioADecimale.exe
```

**From the MSYS2 UCRT64 terminal:**

#### Compile using a variable

```
name="ES.36_DaBinarioADecimale"
gcc -Wall -Wextra -std=c11 "$name.c" -o "$name.exe"
```

### Execution

**From the Visual Studio Code PowerShell terminal:**

```
./ES.36_DaBinarioADecimale.exe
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
