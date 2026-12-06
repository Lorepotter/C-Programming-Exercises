# ES.02_TrovaMassimo
## Versione italiana

### Descrizione

Confronta tre numeri interi diversi e individua il valore maggiore.

### Funzionamento del programma

Assume il primo numero come massimo provvisorio, quindi confronta con esso il secondo e il terzo aggiornando il valore quando trova un numero più grande.

### Inputs richiesti all'utente

Tre numeri interi.

### Outputs prodotti dal programma

Il maggiore tra i tre numeri inseriti.

### Concetti di programmazione applicati

Variabili intere, input, assegnamento, confronti e condizioni `if`.

### File presenti nella cartella

- ES.02_TrovaMassimo.c: codice sorgente in linguaggio C.
- ES.02_TrovaMassimo.exe: programma eseguibile per Windows.

### Compilazione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
gcc -Wall -Wextra -std=c11 ES.02_TrovaMassimo.c -o ES.02_TrovaMassimo.exe
```

**Da terminale MSYS2 UCRT64:**

#### Comando con variabile

```
nome="ES.02_TrovaMassimo"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


### Esecuzione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
./ES.02_TrovaMassimo.exe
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

### ES.02_TrovaMassimo

### Description

Compares three different integers and identifies the greatest value.

### Program operation

Uses the first number as the provisional maximum, then compares the second and third numbers with it and updates the maximum when a larger value is found.

### User input

Three integers.

### Program output

The greatest of the three entered numbers.

### Programming concepts applied

Integer variables, input, assignment, comparisons and `if` conditions.

### Files in this folder

- ES.02_TrovaMassimo.c: C source code.
- ES.02_TrovaMassimo.exe: Windows executable.

### Compilation

**From the Visual Studio Code PowerShell terminal:**

#### Compile using the file name

```
gcc -Wall -Wextra -std=c11 ES.02_TrovaMassimo.c -o ES.02_TrovaMassimo.exe
```

**From the MSYS2 UCRT64 terminal:**

#### Compile using a variable

```
name="ES.02_TrovaMassimo"
gcc -Wall -Wextra -std=c11 "$name.c" -o "$name.exe"
```

### Execution

**From the Visual Studio Code PowerShell terminal:**

```
./ES.02_TrovaMassimo.exe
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
