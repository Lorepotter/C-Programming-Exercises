# ES.24_StampaSequenzaInversa
## Versione italiana

### Descrizione

Memorizza una sequenza di numeri interi e la visualizza in ordine inverso.

### Funzionamento del programma

Acquisisce i valori in un vettore fino all'inserimento di zero o al raggiungimento della capacità massima. Stampa poi gli elementi memorizzati partendo dall'ultimo inserito.

### Inputs richiesti all'utente

Una sequenza di numeri interi; zero termina l'inserimento. Il vettore può contenere al massimo 50 valori.

### Outputs prodotti dal programma

La sequenza dei numeri inseriti in ordine inverso e un avviso se viene raggiunta la capacità massima.

### Concetti di programmazione applicati

Vettori, indicizzazione, cicli `while` e `for`, contatore e valore sentinella.

### File presenti nella cartella

- ES.24_StampaSequenzaInversa.c: codice sorgente in linguaggio C.
- ES.24_StampaSequenzaInversa.exe: programma eseguibile per Windows.

### Compilazione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
gcc -Wall -Wextra -std=c11 ES.24_StampaSequenzaInversa.c -o ES.24_StampaSequenzaInversa.exe
```

**Da terminale MSYS2 UCRT64:**

#### Comando con variabile

```
nome="ES.24_StampaSequenzaInversa"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


### Esecuzione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
./ES.24_StampaSequenzaInversa.exe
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

### ES.24_StampaSequenzaInversa

### Description

Stores a sequence of integers and displays it in reverse order.

### Program operation

Stores values in an array until zero is entered or the maximum capacity is reached. It then prints the stored elements starting with the last one.

### User input

A sequence of integers; zero ends input. The array can hold up to 50 values.

### Program output

The entered sequence in reverse order and a warning if the maximum capacity is reached.

### Programming concepts applied

Arrays, indexing, `while` and `for` loops, counter and sentinel value.

### Files in this folder

- ES.24_StampaSequenzaInversa.c: C source code.
- ES.24_StampaSequenzaInversa.exe: Windows executable.

### Compilation

**From the Visual Studio Code PowerShell terminal:**

#### Compile using the file name

```
gcc -Wall -Wextra -std=c11 ES.24_StampaSequenzaInversa.c -o ES.24_StampaSequenzaInversa.exe
```

**From the MSYS2 UCRT64 terminal:**

#### Compile using a variable

```
name="ES.24_StampaSequenzaInversa"
gcc -Wall -Wextra -std=c11 "$name.c" -o "$name.exe"
```

### Execution

**From the Visual Studio Code PowerShell terminal:**

```
./ES.24_StampaSequenzaInversa.exe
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
