# ES.17_SommaDoppi
## Versione italiana

### Descrizione

Calcola la somma dei doppi di tutti gli interi compresi tra due estremi.

### Funzionamento del programma

Controlla che il primo valore sia minore del secondo. Se la condizione è rispettata, percorre l'intervallo e aggiunge alla somma il doppio di ciascun numero.

### Inputs richiesti all'utente

Due numeri interi, con il primo minore del secondo e il secondo almeno pari a 2.

### Outputs prodotti dal programma

La somma dei doppi dei numeri compresi tra i due estremi, oppure un messaggio di errore.

### Concetti di programmazione applicati

Ciclo `for`, accumulatore, operazioni aritmetiche e condizioni.

### File presenti nella cartella

- ES.17_SommaDoppi.c: codice sorgente in linguaggio C.
- ES.17_SommaDoppi.exe: programma eseguibile per Windows.

### Compilazione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
gcc -Wall -Wextra -std=c11 ES.17_SommaDoppi.c -o ES.17_SommaDoppi.exe
```

**Da terminale MSYS2 UCRT64:**

#### Comando con variabile

```
nome="ES.17_SommaDoppi"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


### Esecuzione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
./ES.17_SommaDoppi.exe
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

### ES.17_SommaDoppi

### Description

Calculates the sum of the doubles of all integers between two endpoints.

### Program operation

Checks that the first value is smaller than the second. If so, it traverses the interval and adds twice each number to the sum.

### User input

Two integers, with the first smaller than the second and the second at least 2.

### Program output

The sum of twice each integer in the interval, or an error message.

### Programming concepts applied

`for` loop, accumulator, arithmetic operations and conditions.

### Files in this folder

- ES.17_SommaDoppi.c: C source code.
- ES.17_SommaDoppi.exe: Windows executable.

### Compilation

**From the Visual Studio Code PowerShell terminal:**

#### Compile using the file name

```
gcc -Wall -Wextra -std=c11 ES.17_SommaDoppi.c -o ES.17_SommaDoppi.exe
```

**From the MSYS2 UCRT64 terminal:**

#### Compile using a variable

```
name="ES.17_SommaDoppi"
gcc -Wall -Wextra -std=c11 "$name.c" -o "$name.exe"
```

### Execution

**From the Visual Studio Code PowerShell terminal:**

```
./ES.17_SommaDoppi.exe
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
