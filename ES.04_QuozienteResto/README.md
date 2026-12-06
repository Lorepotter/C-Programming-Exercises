# ES.04_QuozienteResto
## Versione italiana

### Descrizione

Calcola il quoziente intero e il resto della divisione tra due numeri interi.

### Funzionamento del programma

Acquisisce numeratore e denominatore, verifica che il denominatore sia diverso da zero e, in caso affermativo, esegue divisione intera e modulo.

### Inputs richiesti all'utente

Un numeratore e un denominatore interi.

### Outputs prodotti dal programma

Il quoziente intero e il resto, oppure un messaggio di errore se il denominatore è zero.

### Concetti di programmazione applicati

Variabili intere, operatori `/` e `%`, condizione `if-else` e controllo della divisione per zero.

### File presenti nella cartella

- ES.04_QuozienteResto.c: codice sorgente in linguaggio C.
- ES.04_QuozienteResto.exe: programma eseguibile per Windows.

### Compilazione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
gcc -Wall -Wextra -std=c11 ES.04_QuozienteResto.c -o ES.04_QuozienteResto.exe
```

**Da terminale MSYS2 UCRT64:**

#### Comando con variabile

```
nome="ES.04_QuozienteResto"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


### Esecuzione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
./ES.04_QuozienteResto.exe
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

### ES.04_QuozienteResto

### Description

Calculates the integer quotient and remainder of the division of two integers.

### Program operation

Reads the numerator and denominator, checks that the denominator is not zero and, if valid, performs integer division and the modulo operation.

### User input

One integer numerator and one integer denominator.

### Program output

The integer quotient and remainder, or an error message if the denominator is zero.

### Programming concepts applied

Integer variables, `/` and `%` operators, `if-else` condition and division-by-zero checking.

### Files in this folder

- ES.04_QuozienteResto.c: C source code.
- ES.04_QuozienteResto.exe: Windows executable.

### Compilation

**From the Visual Studio Code PowerShell terminal:**

#### Compile using the file name

```
gcc -Wall -Wextra -std=c11 ES.04_QuozienteResto.c -o ES.04_QuozienteResto.exe
```

**From the MSYS2 UCRT64 terminal:**

#### Compile using a variable

```
name="ES.04_QuozienteResto"
gcc -Wall -Wextra -std=c11 "$name.c" -o "$name.exe"
```

### Execution

**From the Visual Studio Code PowerShell terminal:**

```
./ES.04_QuozienteResto.exe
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
