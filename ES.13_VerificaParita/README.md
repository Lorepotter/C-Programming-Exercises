# ES.13_VerificaParita
## Versione italiana

### Descrizione

Determina se una sequenza di numeri interi positivi è composta da valori pari o dispari.

### Funzionamento del programma

Legge numeri in successione e, per ogni valore positivo, utilizza il resto della divisione per 2 per stabilirne la parità. Un numero negativo interrompe il ciclo.

### Inputs richiesti all'utente

Una sequenza di numeri interi; un numero negativo termina il programma.

### Outputs prodotti dal programma

Per ogni numero positivo, un messaggio che indica se è pari o dispari.

### Concetti di programmazione applicati

Ciclo `do-while`, operatore modulo, condizioni `if-else` e valore sentinella.

### File presenti nella cartella

- ES.13_VerificaParita.c: codice sorgente in linguaggio C.
- ES.13_VerificaParita.exe: programma eseguibile per Windows.

### Compilazione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
gcc -Wall -Wextra -std=c11 ES.13_VerificaParita.c -o ES.13_VerificaParita.exe
```

**Da terminale MSYS2 UCRT64:**

#### Comando con variabile

```
nome="ES.13_VerificaParita"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


### Esecuzione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
./ES.13_VerificaParita.exe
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

### ES.13_VerificaParita

### Description

Determines whether a sequence of positive integers contains even or odd values.

### Program operation

Reads numbers in sequence and uses the remainder after division by 2 to determine the parity of each positive value. A negative number stops the loop.

### User input

A sequence of integers; a negative number terminates the program.

### Program output

For each positive number, a message stating whether it is even or odd.

### Programming concepts applied

`do-while` loop, modulo operator, `if-else` conditions and sentinel value.

### Files in this folder

- ES.13_VerificaParita.c: C source code.
- ES.13_VerificaParita.exe: Windows executable.

### Compilation

**From the Visual Studio Code PowerShell terminal:**

#### Compile using the file name

```
gcc -Wall -Wextra -std=c11 ES.13_VerificaParita.c -o ES.13_VerificaParita.exe
```

**From the MSYS2 UCRT64 terminal:**

#### Compile using a variable

```
name="ES.13_VerificaParita"
gcc -Wall -Wextra -std=c11 "$name.c" -o "$name.exe"
```

### Execution

**From the Visual Studio Code PowerShell terminal:**

```
./ES.13_VerificaParita.exe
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
