# ES.39_RicercaCarattere
## Versione italiana

### Descrizione

Ricerca tutte le occorrenze di un carattere all'interno di una parola.

### Funzionamento del programma

Acquisisce una parola e il carattere da cercare. Scorre la stringa fino al terminatore, stampa la posizione di ogni corrispondenza e incrementa il conteggio.

### Inputs richiesti all'utente

Una parola di massimo 49 caratteri e il carattere da ricercare.

### Outputs prodotti dal programma

Le posizioni in cui compare il carattere, il numero totale di occorrenze oppure un messaggio se non è presente.

### Concetti di programmazione applicati

Stringhe, array di caratteri, terminatore `\0`, ciclo `for`, confronti e contatori.

### File presenti nella cartella

- ES.39_RicercaCarattere.c: codice sorgente in linguaggio C.
- ES.39_RicercaCarattere.exe: programma eseguibile per Windows.

### Compilazione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
gcc -Wall -Wextra -std=c11 ES.39_RicercaCarattere.c -o ES.39_RicercaCarattere.exe
```

**Da terminale MSYS2 UCRT64:**

#### Comando con variabile

```
nome="ES.39_RicercaCarattere"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


### Esecuzione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
./ES.39_RicercaCarattere.exe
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

### ES.39_RicercaCarattere

### Description

Finds all occurrences of a character in a word.

### Program operation

Reads a word and the character to search for. It scans the string up to the terminator, prints the position of each match and increments the count.

### User input

A word of up to 49 characters and the character to search for.

### Program output

The positions where the character occurs, the total number of occurrences or a message if it is absent.

### Programming concepts applied

Strings, character arrays, `\0` terminator, `for` loop, comparisons and counters.

### Files in this folder

- ES.39_RicercaCarattere.c: C source code.
- ES.39_RicercaCarattere.exe: Windows executable.

### Compilation

**From the Visual Studio Code PowerShell terminal:**

#### Compile using the file name

```
gcc -Wall -Wextra -std=c11 ES.39_RicercaCarattere.c -o ES.39_RicercaCarattere.exe
```

**From the MSYS2 UCRT64 terminal:**

#### Compile using a variable

```
name="ES.39_RicercaCarattere"
gcc -Wall -Wextra -std=c11 "$name.c" -o "$name.exe"
```

### Execution

**From the Visual Studio Code PowerShell terminal:**

```
./ES.39_RicercaCarattere.exe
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
