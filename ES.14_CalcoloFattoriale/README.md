# ES.14_CalcoloFattoriale
## Versione italiana

### Descrizione

Calcola il fattoriale di un numero intero.

### Funzionamento del programma

Inizializza il prodotto a 1 e moltiplica progressivamente tutti gli interi da 2 fino al numero inserito.

### Inputs richiesti all'utente

Un numero intero.

### Outputs prodotti dal programma

Il fattoriale del numero inserito.

### Concetti di programmazione applicati

Ciclo `for`, accumulatore, moltiplicazione e variabili intere.

### File presenti nella cartella

- ES.14_CalcoloFattoriale.c: codice sorgente in linguaggio C.
- ES.14_CalcoloFattoriale.exe: programma eseguibile per Windows.

### Compilazione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
gcc -Wall -Wextra -std=c11 ES.14_CalcoloFattoriale.c -o ES.14_CalcoloFattoriale.exe
```

**Da terminale MSYS2 UCRT64:**

#### Comando con variabile

```
nome="ES.14_CalcoloFattoriale"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


### Esecuzione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
./ES.14_CalcoloFattoriale.exe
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

### ES.14_CalcoloFattoriale

### Description

Calculates the factorial of an integer.

### Program operation

Initializes the product to 1 and progressively multiplies all integers from 2 up to the entered number.

### User input

One integer.

### Program output

The factorial of the entered number.

### Programming concepts applied

`for` loop, accumulator, multiplication and integer variables.

### Files in this folder

- ES.14_CalcoloFattoriale.c: C source code.
- ES.14_CalcoloFattoriale.exe: Windows executable.

### Compilation

**From the Visual Studio Code PowerShell terminal:**

#### Compile using the file name

```
gcc -Wall -Wextra -std=c11 ES.14_CalcoloFattoriale.c -o ES.14_CalcoloFattoriale.exe
```

**From the MSYS2 UCRT64 terminal:**

#### Compile using a variable

```
name="ES.14_CalcoloFattoriale"
gcc -Wall -Wextra -std=c11 "$name.c" -o "$name.exe"
```

### Execution

**From the Visual Studio Code PowerShell terminal:**

```
./ES.14_CalcoloFattoriale.exe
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
