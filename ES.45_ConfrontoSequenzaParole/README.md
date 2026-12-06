# ES.45_ConfrontoSequenzaParole
## Versione italiana

### Descrizione

Confronta una sequenza di parole con la prima parola inserita, selezionando quelle successive in ordine lessicografico.

### Funzionamento del programma

Acquisisce fino a 50 parole e termina quando viene inserita la parola `fine` (anche con iniziale maiuscola). Confronta le parole successive con la prima e concatena quelle lessicograficamente maggiori in una stringa risultato.

### Inputs richiesti all'utente

Una sequenza di massimo 50 parole, ciascuna lunga al massimo 20 caratteri; `fine`, `Fine` o `FINE` termina l'inserimento.

### Outputs prodotti dal programma

La prima parola, il numero delle parole che la seguono in ordine lessicografico e l'elenco di tali parole.

### Concetti di programmazione applicati

Array bidimensionali di caratteri, stringhe, `strcmp`, `strcat`, cicli, confronto lessicografico e terminazione tramite parola sentinella.

### File presenti nella cartella

- ES.45_ConfrontoSequenzaParole.c: codice sorgente in linguaggio C.
- ES.45_ConfrontoSequenzaParole.exe: programma eseguibile per Windows.

### Compilazione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
gcc -Wall -Wextra -std=c11 ES.45_ConfrontoSequenzaParole.c -o ES.45_ConfrontoSequenzaParole.exe
```

**Da terminale MSYS2 UCRT64:**

#### Comando con variabile

```
nome="ES.45_ConfrontoSequenzaParole"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


### Esecuzione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
./ES.45_ConfrontoSequenzaParole.exe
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

### ES.45_ConfrontoSequenzaParole

### Description

Compares a sequence of words with the first entered word and selects the subsequent words that are greater in lexicographical order.

### Program operation

Reads up to 50 words and stops when `fine` is entered (also accepting an initial capital letter). It compares subsequent words with the first and concatenates the lexicographically greater ones into a result string.

### User input

Up to 50 words, each up to 20 characters long; `fine`, `Fine` or `FINE` ends input.

### Program output

The first word, the number of subsequent words that are greater lexicographically and the list of those words.

### Programming concepts applied

Two-dimensional character arrays, strings, `strcmp`, `strcat`, loops, lexicographical comparison and sentinel-word termination.

### Files in this folder

- ES.45_ConfrontoSequenzaParole.c: C source code.
- ES.45_ConfrontoSequenzaParole.exe: Windows executable.

### Compilation

**From the Visual Studio Code PowerShell terminal:**

#### Compile using the file name

```
gcc -Wall -Wextra -std=c11 ES.45_ConfrontoSequenzaParole.c -o ES.45_ConfrontoSequenzaParole.exe
```

**From the MSYS2 UCRT64 terminal:**

#### Compile using a variable

```
name="ES.45_ConfrontoSequenzaParole"
gcc -Wall -Wextra -std=c11 "$name.c" -o "$name.exe"
```

### Execution

**From the Visual Studio Code PowerShell terminal:**

```
./ES.45_ConfrontoSequenzaParole.exe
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
