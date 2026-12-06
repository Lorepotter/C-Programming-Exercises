# ES.05_VerificaBisestile
## Versione italiana

### Descrizione

Verifica se un anno inserito è bisestile.

### Funzionamento del programma

Applica le regole del calendario gregoriano: l'anno è bisestile se è divisibile per 400 oppure se è divisibile per 4 ma non per 100.

### Inputs richiesti all'utente

Un anno espresso come numero intero.

### Outputs prodotti dal programma

Un messaggio che indica se l'anno è bisestile o non bisestile.

### Concetti di programmazione applicati

Operatore modulo, operatori logici `&&` e `||`, confronti e condizioni.

### File presenti nella cartella

- ES.05_VerificaBisestile.c: codice sorgente in linguaggio C.
- ES.05_VerificaBisestile.exe: programma eseguibile per Windows.

### Compilazione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
gcc -Wall -Wextra -std=c11 ES.05_VerificaBisestile.c -o ES.05_VerificaBisestile.exe
```

**Da terminale MSYS2 UCRT64:**

#### Comando con variabile

```
nome="ES.05_VerificaBisestile"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


### Esecuzione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
./ES.05_VerificaBisestile.exe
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

### ES.05_VerificaBisestile

### Description

Checks whether an entered year is a leap year.

### Program operation

Applies the Gregorian calendar rules: a year is a leap year if it is divisible by 400, or if it is divisible by 4 but not by 100.

### User input

A year expressed as an integer.

### Program output

A message stating whether the year is a leap year.

### Programming concepts applied

Modulo operator, logical operators `&&` and `||`, comparisons and conditional statements.

### Files in this folder

- ES.05_VerificaBisestile.c: C source code.
- ES.05_VerificaBisestile.exe: Windows executable.

### Compilation

**From the Visual Studio Code PowerShell terminal:**

#### Compile using the file name

```
gcc -Wall -Wextra -std=c11 ES.05_VerificaBisestile.c -o ES.05_VerificaBisestile.exe
```

**From the MSYS2 UCRT64 terminal:**

#### Compile using a variable

```
name="ES.05_VerificaBisestile"
gcc -Wall -Wextra -std=c11 "$name.c" -o "$name.exe"
```

### Execution

**From the Visual Studio Code PowerShell terminal:**

```
./ES.05_VerificaBisestile.exe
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
