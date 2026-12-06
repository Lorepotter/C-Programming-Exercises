# ES.20_RicercaMultiplo
## Versione italiana

### Descrizione

Trova il multiplo positivo più grande di un numero che non superi 100.

### Funzionamento del programma

Scorre i valori a partire da 100 in ordine decrescente e verifica quale sia divisibile per il numero inserito. Si interrompe al primo multiplo trovato.

### Inputs richiesti all'utente

Un numero intero positivo.

### Outputs prodotti dal programma

Il multiplo più grande non superiore a 100 oppure un messaggio se non esiste un multiplo positivo nell'intervallo considerato.

### Concetti di programmazione applicati

Ciclo `for`, operatore modulo, istruzione `break`, condizioni e ricerca sequenziale.

### File presenti nella cartella

- ES.20_RicercaMultiplo.c: codice sorgente in linguaggio C.
- ES.20_RicercaMultiplo.exe: programma eseguibile per Windows.

### Compilazione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
gcc -Wall -Wextra -std=c11 ES.20_RicercaMultiplo.c -o ES.20_RicercaMultiplo.exe
```

**Da terminale MSYS2 UCRT64:**

#### Comando con variabile

```
nome="ES.20_RicercaMultiplo"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


### Esecuzione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
./ES.20_RicercaMultiplo.exe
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

### ES.20_RicercaMultiplo

### Description

Finds the largest positive multiple of a number that does not exceed 100.

### Program operation

Checks values from 100 downwards and tests which one is divisible by the entered number. It stops at the first multiple found.

### User input

One positive integer.

### Program output

The largest multiple not greater than 100, or a message if no positive multiple exists in the range.

### Programming concepts applied

`for` loop, modulo operator, `break` statement, conditions and sequential search.

### Files in this folder

- ES.20_RicercaMultiplo.c: C source code.
- ES.20_RicercaMultiplo.exe: Windows executable.

### Compilation

**From the Visual Studio Code PowerShell terminal:**

#### Compile using the file name

```
gcc -Wall -Wextra -std=c11 ES.20_RicercaMultiplo.c -o ES.20_RicercaMultiplo.exe
```

**From the MSYS2 UCRT64 terminal:**

#### Compile using a variable

```
name="ES.20_RicercaMultiplo"
gcc -Wall -Wextra -std=c11 "$name.c" -o "$name.exe"
```

### Execution

**From the Visual Studio Code PowerShell terminal:**

```
./ES.20_RicercaMultiplo.exe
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
