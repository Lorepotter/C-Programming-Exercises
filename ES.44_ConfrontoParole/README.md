# ES.44_ConfrontoParole
## Versione italiana

### Descrizione

Confronta dieci parole in ordine lessicografico e individua la parola maggiore.

### Funzionamento del programma

Acquisisce dieci parole. Confronta le prime nove con l'ultima usando `strcmp` per contare quante precedono quest'ultima; poi ricerca la parola maggiore tra tutte.

### Inputs richiesti all'utente

Dieci parole, ciascuna di massimo 19 caratteri.

### Outputs prodotti dal programma

Il numero di parole che precedono lessicograficamente l'ultima inserita e la parola maggiore dell'elenco.

### Concetti di programmazione applicati

Array bidimensionali di caratteri, stringhe, `strcmp`, `strcpy`, cicli e confronti lessicografici.

### File presenti nella cartella

- ES.44_ConfrontoParole.c: codice sorgente in linguaggio C.
- ES.44_ConfrontoParole.exe: programma eseguibile per Windows.

### Compilazione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
gcc -Wall -Wextra -std=c11 ES.44_ConfrontoParole.c -o ES.44_ConfrontoParole.exe
```

**Da terminale MSYS2 UCRT64:**

#### Comando con variabile

```
nome="ES.44_ConfrontoParole"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


### Esecuzione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
./ES.44_ConfrontoParole.exe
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

### ES.44_ConfrontoParole

### Description

Compares ten words in lexicographical order and identifies the greatest word.

### Program operation

Reads ten words. It compares the first nine with the last one using `strcmp` to count how many precede it, then finds the greatest word among all ten.

### User input

Ten words, each up to 19 characters long.

### Program output

The number of words that come before the last entered word lexicographically and the greatest word in the list.

### Programming concepts applied

Two-dimensional character arrays, strings, `strcmp`, `strcpy`, loops and lexicographical comparisons.

### Files in this folder

- ES.44_ConfrontoParole.c: C source code.
- ES.44_ConfrontoParole.exe: Windows executable.

### Compilation

**From the Visual Studio Code PowerShell terminal:**

#### Compile using the file name

```
gcc -Wall -Wextra -std=c11 ES.44_ConfrontoParole.c -o ES.44_ConfrontoParole.exe
```

**From the MSYS2 UCRT64 terminal:**

#### Compile using a variable

```
name="ES.44_ConfrontoParole"
gcc -Wall -Wextra -std=c11 "$name.c" -o "$name.exe"
```

### Execution

**From the Visual Studio Code PowerShell terminal:**

```
./ES.44_ConfrontoParole.exe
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
