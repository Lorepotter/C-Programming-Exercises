# ES.31_CalcoloMCD
## Versione italiana

### Descrizione

Calcola il massimo comune divisore di due numeri interi positivi.

### Funzionamento del programma

Dopo aver verificato che entrambi i valori siano positivi, applica l'algoritmo per sottrazioni successive: sottrae il numero più piccolo da quello più grande finché i due valori coincidono.

### Inputs richiesti all'utente

Due numeri interi positivi.

### Outputs prodotti dal programma

Il massimo comune divisore dei due numeri oppure un messaggio di errore.

### Concetti di programmazione applicati

Ciclo `while`, condizioni, confronti, sottrazioni successive e algoritmo del MCD.

### File presenti nella cartella

- ES.31_CalcoloMCD.c: codice sorgente in linguaggio C.
- ES.31_CalcoloMCD.exe: programma eseguibile per Windows.

### Compilazione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
gcc -Wall -Wextra -std=c11 ES.31_CalcoloMCD.c -o ES.31_CalcoloMCD.exe
```

**Da terminale MSYS2 UCRT64:**

#### Comando con variabile

```
nome="ES.31_CalcoloMCD"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


### Esecuzione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
./ES.31_CalcoloMCD.exe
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

### ES.31_CalcoloMCD

### Description

Calculates the greatest common divisor of two positive integers.

### Program operation

After checking that both values are positive, applies the repeated-subtraction algorithm: it subtracts the smaller number from the larger until the two values are equal.

### User input

Two positive integers.

### Program output

The greatest common divisor, or an error message.

### Programming concepts applied

`while` loop, conditions, comparisons, repeated subtraction and the GCD algorithm.

### Files in this folder

- ES.31_CalcoloMCD.c: C source code.
- ES.31_CalcoloMCD.exe: Windows executable.

### Compilation

**From the Visual Studio Code PowerShell terminal:**

#### Compile using the file name

```
gcc -Wall -Wextra -std=c11 ES.31_CalcoloMCD.c -o ES.31_CalcoloMCD.exe
```

**From the MSYS2 UCRT64 terminal:**

#### Compile using a variable

```
name="ES.31_CalcoloMCD"
gcc -Wall -Wextra -std=c11 "$name.c" -o "$name.exe"
```

### Execution

**From the Visual Studio Code PowerShell terminal:**

```
./ES.31_CalcoloMCD.exe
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
