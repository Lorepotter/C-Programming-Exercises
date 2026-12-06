# ES.16_CalcoloMCM
## Versione italiana

### Descrizione

Calcola il minimo comune multiplo di due numeri interi positivi.

### Funzionamento del programma

Determina il maggiore tra i due numeri e controlla i valori dall'alto verso il basso, verificando quali siano divisibili per entrambi; conserva il minimo comune multiplo individuato.

### Inputs richiesti all'utente

Due numeri interi positivi.

### Outputs prodotti dal programma

Il minimo comune multiplo dei due numeri oppure un messaggio di errore se uno dei valori non è positivo.

### Concetti di programmazione applicati

Ciclo `for`, operatore modulo, condizioni, confronti e ricerca di multipli comuni.

### File presenti nella cartella

- ES.16_CalcoloMCM.c: codice sorgente in linguaggio C.
- ES.16_CalcoloMCM.exe: programma eseguibile per Windows.

### Compilazione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
gcc -Wall -Wextra -std=c11 ES.16_CalcoloMCM.c -o ES.16_CalcoloMCM.exe
```

**Da terminale MSYS2 UCRT64:**

#### Comando con variabile

```
nome="ES.16_CalcoloMCM"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


### Esecuzione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
./ES.16_CalcoloMCM.exe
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

### ES.16_CalcoloMCM

### Description

Calculates the least common multiple of two positive integers.

### Program operation

Finds the larger number and checks candidate values in descending order, testing divisibility by both numbers and retaining the least common multiple found.

### User input

Two positive integers.

### Program output

The least common multiple, or an error message if either value is not positive.

### Programming concepts applied

`for` loop, modulo operator, conditions, comparisons and search for common multiples.

### Files in this folder

- ES.16_CalcoloMCM.c: C source code.
- ES.16_CalcoloMCM.exe: Windows executable.

### Compilation

**From the Visual Studio Code PowerShell terminal:**

#### Compile using the file name

```
gcc -Wall -Wextra -std=c11 ES.16_CalcoloMCM.c -o ES.16_CalcoloMCM.exe
```

**From the MSYS2 UCRT64 terminal:**

#### Compile using a variable

```
name="ES.16_CalcoloMCM"
gcc -Wall -Wextra -std=c11 "$name.c" -o "$name.exe"
```

### Execution

**From the Visual Studio Code PowerShell terminal:**

```
./ES.16_CalcoloMCM.exe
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
