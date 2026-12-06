# ES.46_CalcoloMediaDueNumeri
## Versione italiana

### Descrizione

Calcola la media aritmetica di due numeri reali e ne determina il segno.

### Funzionamento del programma

Passa i due valori a una funzione che ne calcola la somma e la divide per due. Il programma verifica poi se la media ottenuta è positiva, negativa o nulla.

### Inputs richiesti all'utente

Due numeri reali.

### Outputs prodotti dal programma

La media aritmetica con due cifre decimali e un messaggio che ne indica il segno.

### Concetti di programmazione applicati

Funzioni, parametri, valore di ritorno, tipo `float`, operazioni aritmetiche e condizioni.

### File presenti nella cartella

- ES.46_CalcoloMediaDueNumeri.c: codice sorgente in linguaggio C.
- ES.46_CalcoloMediaDueNumeri.exe: programma eseguibile per Windows.

### Compilazione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
gcc -Wall -Wextra -std=c11 ES.46_CalcoloMediaDueNumeri.c -o ES.46_CalcoloMediaDueNumeri.exe
```

**Da terminale MSYS2 UCRT64:**

#### Comando con variabile

```
nome="ES.46_CalcoloMediaDueNumeri"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


### Esecuzione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
./ES.46_CalcoloMediaDueNumeri.exe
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

### ES.46_CalcoloMediaDueNumeri

### Description

Calculates the arithmetic mean of two real numbers and determines its sign.

### Program operation

Passes the two values to a function that adds them and divides the result by two. The program then checks whether the mean is positive, negative or zero.

### User input

Two real numbers.

### Program output

The arithmetic mean to two decimal places and a message indicating its sign.

### Programming concepts applied

Functions, parameters, return value, `float` type, arithmetic operations and conditions.

### Files in this folder

- ES.46_CalcoloMediaDueNumeri.c: C source code.
- ES.46_CalcoloMediaDueNumeri.exe: Windows executable.

### Compilation

**From the Visual Studio Code PowerShell terminal:**

#### Compile using the file name

```
gcc -Wall -Wextra -std=c11 ES.46_CalcoloMediaDueNumeri.c -o ES.46_CalcoloMediaDueNumeri.exe
```

**From the MSYS2 UCRT64 terminal:**

#### Compile using a variable

```
name="ES.46_CalcoloMediaDueNumeri"
gcc -Wall -Wextra -std=c11 "$name.c" -o "$name.exe"
```

### Execution

**From the Visual Studio Code PowerShell terminal:**

```
./ES.46_CalcoloMediaDueNumeri.exe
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
