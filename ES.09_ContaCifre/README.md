# ES.09_ContaCifre
## Versione italiana

### Descrizione

Conta il numero di cifre che compongono un numero intero.

### Funzionamento del programma

Divide ripetutamente il numero per 10 e incrementa un contatore a ogni iterazione, fino a quando il valore diventa zero. Il ciclo `do-while` esegue almeno un conteggio.

### Inputs richiesti all'utente

Un numero intero.

### Outputs prodotti dal programma

Il numero di cifre conteggiate.

### Concetti di programmazione applicati

Ciclo `do-while`, divisione intera, contatore e operazioni aritmetiche.

### File presenti nella cartella

- ES.09_ContaCifre.c: codice sorgente in linguaggio C.
- ES.09_ContaCifre.exe: programma eseguibile per Windows.

### Compilazione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
gcc -Wall -Wextra -std=c11 ES.09_ContaCifre.c -o ES.09_ContaCifre.exe
```

**Da terminale MSYS2 UCRT64:**

#### Comando con variabile

```
nome="ES.09_ContaCifre"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


### Esecuzione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
./ES.09_ContaCifre.exe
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

### ES.09_ContaCifre

### Description

Counts the number of digits in an integer.

### Program operation

Repeatedly divides the number by 10 and increments a counter until the value becomes zero. The `do-while` loop ensures that at least one digit is counted.

### User input

One integer.

### Program output

The number of digits counted.

### Programming concepts applied

`do-while` loop, integer division, counter and arithmetic operations.

### Files in this folder

- ES.09_ContaCifre.c: C source code.
- ES.09_ContaCifre.exe: Windows executable.

### Compilation

**From the Visual Studio Code PowerShell terminal:**

#### Compile using the file name

```
gcc -Wall -Wextra -std=c11 ES.09_ContaCifre.c -o ES.09_ContaCifre.exe
```

**From the MSYS2 UCRT64 terminal:**

#### Compile using a variable

```
name="ES.09_ContaCifre"
gcc -Wall -Wextra -std=c11 "$name.c" -o "$name.exe"
```

### Execution

**From the Visual Studio Code PowerShell terminal:**

```
./ES.09_ContaCifre.exe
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
