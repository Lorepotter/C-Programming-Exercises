# ES.10_NumeroMinimo
## Versione italiana

### Descrizione

Individua il valore minimo tra i numeri interi positivi inseriti dall'utente.

### Funzionamento del programma

Acquisisce una sequenza di numeri e termina quando viene inserito un valore non positivo. Aggiorna il minimo ogni volta che incontra un valore positivo più piccolo del precedente.

### Inputs richiesti all'utente

Una sequenza di numeri interi; un valore minore o uguale a zero termina l'inserimento.

### Outputs prodotti dal programma

Il minimo dei valori positivi inseriti oppure un messaggio se non è stato inserito alcun numero positivo.

### Concetti di programmazione applicati

Ciclo `do-while`, condizioni, confronto, variabile sentinella e inizializzazione del minimo.

### File presenti nella cartella

- ES.10_NumeroMinimo.c: codice sorgente in linguaggio C.
- ES.10_NumeroMinimo.exe: programma eseguibile per Windows.

### Compilazione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
gcc -Wall -Wextra -std=c11 ES.10_NumeroMinimo.c -o ES.10_NumeroMinimo.exe
```

**Da terminale MSYS2 UCRT64:**

#### Comando con variabile

```
nome="ES.10_NumeroMinimo"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


### Esecuzione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
./ES.10_NumeroMinimo.exe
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

### ES.10_NumeroMinimo

### Description

Finds the smallest value among the positive integers entered by the user.

### Program operation

Reads a sequence of numbers until a non-positive value is entered. The minimum is updated whenever a smaller positive value is found.

### User input

A sequence of integers; a value less than or equal to zero ends input.

### Program output

The minimum positive value entered, or a message if no positive number was entered.

### Programming concepts applied

`do-while` loop, conditions, comparisons, sentinel variable and minimum initialization.

### Files in this folder

- ES.10_NumeroMinimo.c: C source code.
- ES.10_NumeroMinimo.exe: Windows executable.

### Compilation

**From the Visual Studio Code PowerShell terminal:**

#### Compile using the file name

```
gcc -Wall -Wextra -std=c11 ES.10_NumeroMinimo.c -o ES.10_NumeroMinimo.exe
```

**From the MSYS2 UCRT64 terminal:**

#### Compile using a variable

```
name="ES.10_NumeroMinimo"
gcc -Wall -Wextra -std=c11 "$name.c" -o "$name.exe"
```

### Execution

**From the Visual Studio Code PowerShell terminal:**

```
./ES.10_NumeroMinimo.exe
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
