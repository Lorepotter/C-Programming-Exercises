# ES.41_AnagrammaCasuale
## Versione italiana

### Descrizione

Genera un anagramma casuale di una parola inserita dall'utente.

### Funzionamento del programma

Legge la parola e ne calcola la lunghezza. Per ogni carattere sceglie una posizione casuale libera nell'array di destinazione, fino a distribuire tutte le lettere senza ripetere le posizioni.

### Inputs richiesti all'utente

Una parola di massimo 20 caratteri.

### Outputs prodotti dal programma

La parola originale e un anagramma con gli stessi caratteri disposti in ordine casuale.

### Concetti di programmazione applicati

Stringhe, funzione `strlen`, vettori di caratteri, generazione casuale, ciclo `for` e controllo delle posizioni occupate.

### File presenti nella cartella

- ES.41_AnagrammaCasuale.c: codice sorgente in linguaggio C.
- ES.41_AnagrammaCasuale.exe: programma eseguibile per Windows.

### Compilazione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
gcc -Wall -Wextra -std=c11 ES.41_AnagrammaCasuale.c -o ES.41_AnagrammaCasuale.exe
```

**Da terminale MSYS2 UCRT64:**

#### Comando con variabile

```
nome="ES.41_AnagrammaCasuale"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


### Esecuzione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
./ES.41_AnagrammaCasuale.exe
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

### ES.41_AnagrammaCasuale

### Description

Generates a random anagram of a word entered by the user.

### Program operation

Reads the word and calculates its length. For each character, it chooses a random free position in the destination array until all letters have been placed without reusing positions.

### User input

A word of up to 20 characters.

### Program output

The original word and an anagram containing the same characters in random order.

### Programming concepts applied

Strings, `strlen`, character arrays, random generation, `for` loop and checking occupied positions.

### Files in this folder

- ES.41_AnagrammaCasuale.c: C source code.
- ES.41_AnagrammaCasuale.exe: Windows executable.

### Compilation

**From the Visual Studio Code PowerShell terminal:**

#### Compile using the file name

```
gcc -Wall -Wextra -std=c11 ES.41_AnagrammaCasuale.c -o ES.41_AnagrammaCasuale.exe
```

**From the MSYS2 UCRT64 terminal:**

#### Compile using a variable

```
name="ES.41_AnagrammaCasuale"
gcc -Wall -Wextra -std=c11 "$name.c" -o "$name.exe"
```

### Execution

**From the Visual Studio Code PowerShell terminal:**

```
./ES.41_AnagrammaCasuale.exe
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
