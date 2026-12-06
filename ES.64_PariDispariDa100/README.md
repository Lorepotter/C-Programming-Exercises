# ES.64_PariDispariDa100
## Versione italiana

### Descrizione

Analizza un numero intero rispetto a 0 e 100 e, se non supera 100, visualizza la parità dei numeri compresi tra 100 e il valore inserito.

### Funzionamento del programma

Classifica il valore inserito come positivo inferiore a 100, superiore a 100, negativo o uguale a zero. Se è superiore a 100 termina; negli altri casi scorre in ordine decrescente da 100 al valore inserito e indica se ogni numero è pari o dispari.

### Inputs richiesti all'utente

Un numero intero.

### Outputs prodotti dal programma

La classificazione del numero e, quando l'elaborazione prosegue, l'indicazione di parità per ciascun intero da 100 al valore inserito.

### Concetti di programmazione applicati

Condizioni `if-else`, operatori relazionali e modulo, ciclo `for` decrescente e istruzione `return`.

### File presenti nella cartella

- ES.64_PariDispariDa100.c: codice sorgente in linguaggio C.
- ES.64_PariDispariDa100.exe: programma eseguibile per Windows.

### Compilazione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
gcc -Wall -Wextra -std=c11 ES.64_PariDispariDa100.c -o ES.64_PariDispariDa100.exe
```

**Da terminale MSYS2 UCRT64:**

#### Comando con variabile

```
nome="ES.64_PariDispariDa100"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


### Esecuzione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
./ES.64_PariDispariDa100.exe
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

Esercizio di programmazione

---

## English version

### ES.64_PariDispariDa100

### Description

Examines an integer in relation to 0 and 100 and, if it does not exceed 100, displays the parity of the integers from 100 down to the entered value.

### Program operation

Classifies the value as positive and below 100, above 100, negative or zero. If it is above 100 the program stops; otherwise it counts down from 100 to the entered value and reports whether each number is even or odd.

### User input

One integer.

### Program output

The number classification and, when processing continues, the parity of each integer from 100 down to the entered value.

### Programming concepts applied

`if-else` conditions, relational and modulo operators, descending `for` loop and `return` statement.

### Files in this folder

- ES.64_PariDispariDa100.c: C source code.
- ES.64_PariDispariDa100.exe: Windows executable.

### Compilation

**From the Visual Studio Code PowerShell terminal:**

#### Compile using the file name

```
gcc -Wall -Wextra -std=c11 ES.64_PariDispariDa100.c -o ES.64_PariDispariDa100.exe
```

**From the MSYS2 UCRT64 terminal:**

#### Compile using a variable

```
name="ES.64_PariDispariDa100"
gcc -Wall -Wextra -std=c11 "$name.c" -o "$name.exe"
```

### Execution

**From the Visual Studio Code PowerShell terminal:**

```
./ES.64_PariDispariDa100.exe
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

Programming exercise
