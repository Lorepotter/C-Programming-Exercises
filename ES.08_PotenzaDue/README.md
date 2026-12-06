# ES.08_PotenzaDue
## Versione italiana

### Descrizione

Calcola una potenza di 2 utilizzando l'esponente inserito.

### Funzionamento del programma

Inizializza il risultato a 1 e moltiplica ripetutamente per 2 fino a raggiungere il numero di iterazioni indicato dall'esponente.

### Inputs richiesti all'utente

Un esponente intero.

### Outputs prodotti dal programma

Il risultato del calcolo di 2 elevato all'esponente inserito.

### Concetti di programmazione applicati

Ciclo `while`, contatore, accumulatore, moltiplicazione e variabili intere.

### File presenti nella cartella

- ES.08_PotenzaDue.c: codice sorgente in linguaggio C.
- ES.08_PotenzaDue.exe: programma eseguibile per Windows.

### Compilazione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
gcc -Wall -Wextra -std=c11 ES.08_PotenzaDue.c -o ES.08_PotenzaDue.exe
```

**Da terminale MSYS2 UCRT64:**

#### Comando con variabile

```
nome="ES.08_PotenzaDue"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


### Esecuzione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
./ES.08_PotenzaDue.exe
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

### ES.08_PotenzaDue

### Description

Calculates a power of 2 using the entered exponent.

### Program operation

Initializes the result to 1 and repeatedly multiplies it by 2 until the number of iterations specified by the exponent is reached.

### User input

One integer exponent.

### Program output

The result of raising 2 to the entered exponent.

### Programming concepts applied

`while` loop, counter, accumulator, multiplication and integer variables.

### Files in this folder

- ES.08_PotenzaDue.c: C source code.
- ES.08_PotenzaDue.exe: Windows executable.

### Compilation

**From the Visual Studio Code PowerShell terminal:**

#### Compile using the file name

```
gcc -Wall -Wextra -std=c11 ES.08_PotenzaDue.c -o ES.08_PotenzaDue.exe
```

**From the MSYS2 UCRT64 terminal:**

#### Compile using a variable

```
name="ES.08_PotenzaDue"
gcc -Wall -Wextra -std=c11 "$name.c" -o "$name.exe"
```

### Execution

**From the Visual Studio Code PowerShell terminal:**

```
./ES.08_PotenzaDue.exe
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
