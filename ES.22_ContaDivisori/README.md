# ES.22_ContaDivisori
## Versione italiana

### Descrizione

Conta il numero di divisori di ciascuno di cinque numeri interi inseriti.

### Funzionamento del programma

Per ogni valore acquisito, controlla tutti i possibili divisori da 1 al numero stesso e incrementa un contatore quando la divisione ha resto zero. I valori non positivi vengono segnalati come non validi.

### Inputs richiesti all'utente

Cinque numeri interi, che devono essere positivi.

### Outputs prodotti dal programma

Per ciascun numero valido, il numero totale dei suoi divisori; in caso di input non valido, un messaggio di errore.

### Concetti di programmazione applicati

Cicli `for` annidati, operatore modulo, contatori e condizioni.

### File presenti nella cartella

- ES.22_ContaDivisori.c: codice sorgente in linguaggio C.
- ES.22_ContaDivisori.exe: programma eseguibile per Windows.

### Compilazione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
gcc -Wall -Wextra -std=c11 ES.22_ContaDivisori.c -o ES.22_ContaDivisori.exe
```

**Da terminale MSYS2 UCRT64:**

#### Comando con variabile

```
nome="ES.22_ContaDivisori"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


### Esecuzione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
./ES.22_ContaDivisori.exe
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

### ES.22_ContaDivisori

### Description

Counts the divisors of each of five entered integers.

### Program operation

For each value, tests all possible divisors from 1 to the number itself and increments a counter when the remainder is zero. Non-positive values are reported as invalid.

### User input

Five integers, all of which must be positive.

### Program output

The total number of divisors for each valid number, or an error message for invalid input.

### Programming concepts applied

Nested `for` loops, modulo operator, counters and conditions.

### Files in this folder

- ES.22_ContaDivisori.c: C source code.
- ES.22_ContaDivisori.exe: Windows executable.

### Compilation

**From the Visual Studio Code PowerShell terminal:**

#### Compile using the file name

```
gcc -Wall -Wextra -std=c11 ES.22_ContaDivisori.c -o ES.22_ContaDivisori.exe
```

**From the MSYS2 UCRT64 terminal:**

#### Compile using a variable

```
name="ES.22_ContaDivisori"
gcc -Wall -Wextra -std=c11 "$name.c" -o "$name.exe"
```

### Execution

**From the Visual Studio Code PowerShell terminal:**

```
./ES.22_ContaDivisori.exe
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
