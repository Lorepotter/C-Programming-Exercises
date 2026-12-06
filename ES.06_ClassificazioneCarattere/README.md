# ES.06_ClassificazioneCarattere
## Versione italiana

### Descrizione

Classifica un carattere distinguendo cifre numeriche, lettere minuscole, lettere maiuscole e altri simboli.

### Funzionamento del programma

Legge un carattere e ne controlla il codice rispetto agli intervalli dei caratteri ASCII corrispondenti a cifre e lettere. Se non rientra in nessun intervallo, lo classifica come non alfanumerico.

### Inputs richiesti all'utente

Un singolo carattere.

### Outputs prodotti dal programma

La categoria a cui appartiene il carattere inserito.

### Concetti di programmazione applicati

Tipo `char`, confronti tra caratteri, intervalli ASCII e struttura `if-else if-else`.

### File presenti nella cartella

- ES.06_ClassificazioneCarattere.c: codice sorgente in linguaggio C.
- ES.06_ClassificazioneCarattere.exe: programma eseguibile per Windows.

### Compilazione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
gcc -Wall -Wextra -std=c11 ES.06_ClassificazioneCarattere.c -o ES.06_ClassificazioneCarattere.exe
```

**Da terminale MSYS2 UCRT64:**

#### Comando con variabile

```
nome="ES.06_ClassificazioneCarattere"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


### Esecuzione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
./ES.06_ClassificazioneCarattere.exe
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

### ES.06_ClassificazioneCarattere

### Description

Classifies a character as a digit, lowercase letter, uppercase letter or other symbol.

### Program operation

Reads a character and checks its code against the ASCII ranges for digits and letters. If it does not belong to any range, it is classified as non-alphanumeric.

### User input

A single character.

### Program output

The category to which the entered character belongs.

### Programming concepts applied

`char` type, character comparisons, ASCII ranges and `if-else if-else` structure.

### Files in this folder

- ES.06_ClassificazioneCarattere.c: C source code.
- ES.06_ClassificazioneCarattere.exe: Windows executable.

### Compilation

**From the Visual Studio Code PowerShell terminal:**

#### Compile using the file name

```
gcc -Wall -Wextra -std=c11 ES.06_ClassificazioneCarattere.c -o ES.06_ClassificazioneCarattere.exe
```

**From the MSYS2 UCRT64 terminal:**

#### Compile using a variable

```
name="ES.06_ClassificazioneCarattere"
gcc -Wall -Wextra -std=c11 "$name.c" -o "$name.exe"
```

### Execution

**From the Visual Studio Code PowerShell terminal:**

```
./ES.06_ClassificazioneCarattere.exe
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
