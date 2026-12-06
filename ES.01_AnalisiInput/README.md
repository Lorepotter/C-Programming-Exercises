# ES.01_AnalisiInput
## Versione italiana

### Descrizione

Analizza un numero intero e un carattere, verificando alcune fasce numeriche e distinguendo le lettere maiuscole dalle minuscole.

### Funzionamento del programma

Legge il numero e il carattere inseriti. Attraverso condizioni indipendenti controlla se il numero rientra negli intervalli previsti e se il carattere appartiene all'alfabeto minuscolo o maiuscolo.

### Inputs richiesti all'utente

Un numero intero e un carattere.

### Outputs prodotti dal programma

Messaggi relativi alle fasce numeriche riconosciute e alla tipologia della lettera.

### Concetti di programmazione applicati

Variabili di tipo `int` e `char`, input con `scanf`, condizioni `if`, operatori relazionali e intervalli di caratteri.

### File presenti nella cartella

- ES.01_AnalisiInput.c: codice sorgente in linguaggio C.
- ES.01_AnalisiInput.exe: programma eseguibile per Windows.

### Compilazione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
gcc -Wall -Wextra -std=c11 ES.01_AnalisiInput.c -o ES.01_AnalisiInput.exe
```

**Da terminale MSYS2 UCRT64:**

#### Comando con variabile

```
nome="ES.01_AnalisiInput"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


### Esecuzione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
./ES.01_AnalisiInput.exe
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

### ES.01_AnalisiInput

### Description

Checks an integer against specified numeric ranges and distinguishes uppercase from lowercase letters.

### Program operation

Reads an integer and a character. Independent conditions check the numeric ranges and determine whether the character is a lowercase or uppercase letter.

### User input

One integer and one character.

### Program output

Messages describing the recognized numeric ranges and the type of letter.

### Programming concepts applied

`int` and `char` variables, input with `scanf`, `if` conditions, relational operators and character ranges.

### Files in this folder

- ES.01_AnalisiInput.c: C source code.
- ES.01_AnalisiInput.exe: Windows executable.

### Compilation

**From the Visual Studio Code PowerShell terminal:**

#### Compile using the file name

```
gcc -Wall -Wextra -std=c11 ES.01_AnalisiInput.c -o ES.01_AnalisiInput.exe
```

**From the MSYS2 UCRT64 terminal:**

#### Compile using a variable

```
name="ES.01_AnalisiInput"
gcc -Wall -Wextra -std=c11 "$name.c" -o "$name.exe"
```

### Execution

**From the Visual Studio Code PowerShell terminal:**

```
./ES.01_AnalisiInput.exe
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
