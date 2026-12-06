# ES.43_OccorrenzaLettereAlfabeto
## Versione italiana

### Descrizione

Calcola la frequenza di ogni lettera minuscola dell'alfabeto presente in una parola.

### Funzionamento del programma

Inizializza a zero un vettore di 26 contatori. Scorre la parola e, per ogni carattere compreso tra `a` e `z`, incrementa la posizione associata alla lettera.

### Inputs richiesti all'utente

Una parola composta da lettere minuscole, lunga al massimo 49 caratteri.

### Outputs prodotti dal programma

Il numero di occorrenze di ciascuna lettera dell'alfabeto da `a` a `z`.

### Concetti di programmazione applicati

Stringhe, vettori, indicizzazione tramite caratteri, ciclo `for`, condizioni e contatori.

### File presenti nella cartella

- ES.43_OccorrenzaLettereAlfabeto.c: codice sorgente in linguaggio C.
- ES.43_OccorrenzaLettereAlfabeto.exe: programma eseguibile per Windows.

### Compilazione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
gcc -Wall -Wextra -std=c11 ES.43_OccorrenzaLettereAlfabeto.c -o ES.43_OccorrenzaLettereAlfabeto.exe
```

**Da terminale MSYS2 UCRT64:**

#### Comando con variabile

```
nome="ES.43_OccorrenzaLettereAlfabeto"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


### Esecuzione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
./ES.43_OccorrenzaLettereAlfabeto.exe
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

### ES.43_OccorrenzaLettereAlfabeto

### Description

Counts the frequency of each lowercase alphabetic letter in a word.

### Program operation

Initializes an array of 26 counters to zero. It scans the word and, for each character between `a` and `z`, increments the position associated with that letter.

### User input

A word made of lowercase letters, up to 49 characters long.

### Program output

The occurrence count for each letter from `a` to `z`.

### Programming concepts applied

Strings, arrays, character-based indexing, `for` loop, conditions and counters.

### Files in this folder

- ES.43_OccorrenzaLettereAlfabeto.c: C source code.
- ES.43_OccorrenzaLettereAlfabeto.exe: Windows executable.

### Compilation

**From the Visual Studio Code PowerShell terminal:**

#### Compile using the file name

```
gcc -Wall -Wextra -std=c11 ES.43_OccorrenzaLettereAlfabeto.c -o ES.43_OccorrenzaLettereAlfabeto.exe
```

**From the MSYS2 UCRT64 terminal:**

#### Compile using a variable

```
name="ES.43_OccorrenzaLettereAlfabeto"
gcc -Wall -Wextra -std=c11 "$name.c" -o "$name.exe"
```

### Execution

**From the Visual Studio Code PowerShell terminal:**

```
./ES.43_OccorrenzaLettereAlfabeto.exe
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
