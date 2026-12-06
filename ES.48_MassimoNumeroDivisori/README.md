# ES.48_MassimoNumeroDivisori
## Versione italiana

### Descrizione

Genera dieci numeri interi positivi e individua quello che possiede il maggior numero di divisori.

### Funzionamento del programma

Genera un vettore di dieci valori casuali da 1 a 100. Una funzione conta i divisori di un numero; il programma confronta i conteggi e conserva il valore con il numero maggiore di divisori.

### Inputs richiesti all'utente

Nessun input richiesto: i numeri sono generati casualmente.

### Outputs prodotti dal programma

I numeri generati, il valore con più divisori e il relativo numero di divisori.

### Concetti di programmazione applicati

Funzioni, vettori, cicli, operatore modulo, conteggio dei divisori e ricerca del massimo.

### File presenti nella cartella

- ES.48_MassimoNumeroDivisori.c: codice sorgente in linguaggio C.
- ES.48_MassimoNumeroDivisori.exe: programma eseguibile per Windows.

### Compilazione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
gcc -Wall -Wextra -std=c11 ES.48_MassimoNumeroDivisori.c -o ES.48_MassimoNumeroDivisori.exe
```

**Da terminale MSYS2 UCRT64:**

#### Comando con variabile

```
nome="ES.48_MassimoNumeroDivisori"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


### Esecuzione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
./ES.48_MassimoNumeroDivisori.exe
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

### ES.48_MassimoNumeroDivisori

### Description

Generates ten positive integers and finds the one with the greatest number of divisors.

### Program operation

Generates an array of ten random values from 1 to 100. A function counts the divisors of a number; the program compares the counts and keeps the value with the most divisors.

### User input

No input required: numbers are generated randomly.

### Program output

The generated numbers, the value with the most divisors and its divisor count.

### Programming concepts applied

Functions, arrays, loops, modulo operator, divisor counting and maximum search.

### Files in this folder

- ES.48_MassimoNumeroDivisori.c: C source code.
- ES.48_MassimoNumeroDivisori.exe: Windows executable.

### Compilation

**From the Visual Studio Code PowerShell terminal:**

#### Compile using the file name

```
gcc -Wall -Wextra -std=c11 ES.48_MassimoNumeroDivisori.c -o ES.48_MassimoNumeroDivisori.exe
```

**From the MSYS2 UCRT64 terminal:**

#### Compile using a variable

```
name="ES.48_MassimoNumeroDivisori"
gcc -Wall -Wextra -std=c11 "$name.c" -o "$name.exe"
```

### Execution

**From the Visual Studio Code PowerShell terminal:**

```
./ES.48_MassimoNumeroDivisori.exe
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
