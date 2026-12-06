# ES.58_InserimentoCognomi
## Versione italiana

### Descrizione

Acquisisce e memorizza un elenco di cognomi fino al comando di terminazione.

### Funzionamento del programma

Legge i cognomi uno alla volta e li memorizza in un array di stringhe. L'inserimento termina quando viene digitato `fine`, `Fine` o `FINE`, oppure quando viene raggiunta la capacità massima di 50 elementi.

### Inputs richiesti all'utente

Una sequenza di cognomi, ciascuno lungo al massimo 29 caratteri; una delle forme di `fine` termina l'inserimento.

### Outputs prodotti dal programma

Il numero dei cognomi acquisiti e l'elenco dei cognomi memorizzati.

### Concetti di programmazione applicati

Array bidimensionali di caratteri, stringhe, `strcmp`, `strcpy`, funzioni, parametri e gestione di un elenco.

### File presenti nella cartella

- ES.58_InserimentoCognomi.c: codice sorgente in linguaggio C.
- ES.58_InserimentoCognomi.exe: programma eseguibile per Windows.

### Compilazione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
gcc -Wall -Wextra -std=c11 ES.58_InserimentoCognomi.c -o ES.58_InserimentoCognomi.exe
```

**Da terminale MSYS2 UCRT64:**

#### Comando con variabile

```
nome="ES.58_InserimentoCognomi"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


### Esecuzione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
./ES.58_InserimentoCognomi.exe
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

### ES.58_InserimentoCognomi

### Description

Reads and stores a list of surnames until a termination command is entered.

### Program operation

Reads surnames one at a time and stores them in a string array. Input ends when `fine`, `Fine` or `FINE` is entered, or when the maximum capacity of 50 elements is reached.

### User input

A sequence of surnames, each up to 29 characters; one of the forms of `fine` ends input.

### Program output

The number of surnames entered and the list of stored surnames.

### Programming concepts applied

Two-dimensional character arrays, strings, `strcmp`, `strcpy`, functions, parameters and list management.

### Files in this folder

- ES.58_InserimentoCognomi.c: C source code.
- ES.58_InserimentoCognomi.exe: Windows executable.

### Compilation

**From the Visual Studio Code PowerShell terminal:**

#### Compile using the file name

```
gcc -Wall -Wextra -std=c11 ES.58_InserimentoCognomi.c -o ES.58_InserimentoCognomi.exe
```

**From the MSYS2 UCRT64 terminal:**

#### Compile using a variable

```
name="ES.58_InserimentoCognomi"
gcc -Wall -Wextra -std=c11 "$name.c" -o "$name.exe"
```

### Execution

**From the Visual Studio Code PowerShell terminal:**

```
./ES.58_InserimentoCognomi.exe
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
