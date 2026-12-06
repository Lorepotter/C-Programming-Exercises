# ES.23_VerificaSePrimo
## Versione italiana

### Descrizione

Verifica se i numeri positivi inseriti sono numeri primi.

### Funzionamento del programma

Acquisisce una sequenza fino all'inserimento di zero. Per ogni numero positivo conta i divisori e lo classifica come primo se ne possiede esattamente due; i valori negativi vengono rifiutati.

### Inputs richiesti all'utente

Una sequenza di numeri interi; zero termina l'inserimento.

### Outputs prodotti dal programma

Per ogni valore positivo, un messaggio che indica se è primo; i valori negativi generano un avviso.

### Concetti di programmazione applicati

Ciclo `do-while`, ciclo `for`, conteggio dei divisori, operatore modulo e condizioni.

### File presenti nella cartella

- ES.23_VerificaSePrimo.c: codice sorgente in linguaggio C.
- ES.23_VerificaSePrimo.exe: programma eseguibile per Windows.

### Compilazione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
gcc -Wall -Wextra -std=c11 ES.23_VerificaSePrimo.c -o ES.23_VerificaSePrimo.exe
```

**Da terminale MSYS2 UCRT64:**

#### Comando con variabile

```
nome="ES.23_VerificaSePrimo"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


### Esecuzione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
./ES.23_VerificaSePrimo.exe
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

### ES.23_VerificaSePrimo

### Description

Checks whether entered positive numbers are prime.

### Program operation

Reads a sequence until zero is entered. For each positive number it counts the divisors and classifies it as prime if it has exactly two; negative values are rejected.

### User input

A sequence of integers; zero ends input.

### Program output

For each positive value, a message stating whether it is prime; negative values produce a warning.

### Programming concepts applied

`do-while` and `for` loops, divisor counting, modulo operator and conditions.

### Files in this folder

- ES.23_VerificaSePrimo.c: C source code.
- ES.23_VerificaSePrimo.exe: Windows executable.

### Compilation

**From the Visual Studio Code PowerShell terminal:**

#### Compile using the file name

```
gcc -Wall -Wextra -std=c11 ES.23_VerificaSePrimo.c -o ES.23_VerificaSePrimo.exe
```

**From the MSYS2 UCRT64 terminal:**

#### Compile using a variable

```
name="ES.23_VerificaSePrimo"
gcc -Wall -Wextra -std=c11 "$name.c" -o "$name.exe"
```

### Execution

**From the Visual Studio Code PowerShell terminal:**

```
./ES.23_VerificaSePrimo.exe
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
