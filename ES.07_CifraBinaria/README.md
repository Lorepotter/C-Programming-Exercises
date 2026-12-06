# ES.07_CifraBinaria
## Versione italiana

### Descrizione

Riconosce se il valore inserito corrisponde a una delle due cifre binarie.

### Funzionamento del programma

Utilizza un'istruzione `switch` per distinguere i casi 0 e 1; tutti gli altri valori vengono gestiti dal caso predefinito.

### Inputs richiesti all'utente

Un numero intero.

### Outputs prodotti dal programma

La pronuncia della cifra 0 o 1, oppure un messaggio che segnala che il valore non è una cifra binaria.

### Concetti di programmazione applicati

Istruzione `switch`, `case`, `break`, `default` e selezione multipla.

### File presenti nella cartella

- ES.07_CifraBinaria.c: codice sorgente in linguaggio C.
- ES.07_CifraBinaria.exe: programma eseguibile per Windows.

### Compilazione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
gcc -Wall -Wextra -std=c11 ES.07_CifraBinaria.c -o ES.07_CifraBinaria.exe
```

**Da terminale MSYS2 UCRT64:**

#### Comando con variabile

```
nome="ES.07_CifraBinaria"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


### Esecuzione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
./ES.07_CifraBinaria.exe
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

### ES.07_CifraBinaria

### Description

Determines whether an entered value is one of the two binary digits.

### Program operation

Uses a `switch` statement to distinguish 0 and 1; all other values are handled by the default case.

### User input

One integer.

### Program output

The spoken name of digit 0 or 1, or a message indicating that the value is not a binary digit.

### Programming concepts applied

`switch`, `case`, `break`, `default` and multi-way selection.

### Files in this folder

- ES.07_CifraBinaria.c: C source code.
- ES.07_CifraBinaria.exe: Windows executable.

### Compilation

**From the Visual Studio Code PowerShell terminal:**

#### Compile using the file name

```
gcc -Wall -Wextra -std=c11 ES.07_CifraBinaria.c -o ES.07_CifraBinaria.exe
```

**From the MSYS2 UCRT64 terminal:**

#### Compile using a variable

```
name="ES.07_CifraBinaria"
gcc -Wall -Wextra -std=c11 "$name.c" -o "$name.exe"
```

### Execution

**From the Visual Studio Code PowerShell terminal:**

```
./ES.07_CifraBinaria.exe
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
