# ES.66_InversioneFraseMaiuscoleMinuscole
## Versione italiana

### Descrizione

Inverte le lettere maiuscole e minuscole presenti in una frase.

### Funzionamento del programma

Acquisisce una frase, ne calcola la lunghezza e richiama una funzione per ogni carattere. La funzione converte le lettere minuscole in maiuscole e viceversa, lasciando invariati spazi e altri simboli.

### Inputs richiesti all'utente

Una frase di testo.

### Outputs prodotti dal programma

La frase risultante con maiuscole e minuscole invertite.

### Concetti di programmazione applicati

Stringhe, array di caratteri, funzione personalizzata, `strlen`, ciclo `for`, condizioni e manipolazione dei caratteri.

### File presenti nella cartella

- ES.66_InversioneFraseMaiuscoleMinuscole.c: codice sorgente in linguaggio C.
- ES.66_InversioneFraseMaiuscoleMinuscole.exe: programma eseguibile per Windows.

### Compilazione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
gcc -Wall -Wextra -std=c11 ES.66_InversioneFraseMaiuscoleMinuscole.c -o ES.66_InversioneFraseMaiuscoleMinuscole.exe
```

**Da terminale MSYS2 UCRT64:**

#### Comando con variabile

```
nome="ES.66_InversioneFraseMaiuscoleMinuscole"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


### Esecuzione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
./ES.66_InversioneFraseMaiuscoleMinuscole.exe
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

Esercizio di programmazione

---

## English version

### ES.66_InversioneFraseMaiuscoleMinuscole

### Description

Swaps uppercase and lowercase letters in a sentence.

### Program operation

Reads a sentence, calculates its length and calls a function for each character. The function converts lowercase letters to uppercase and vice versa, leaving spaces and other symbols unchanged.

### User input

A text sentence.

### Program output

The resulting sentence with uppercase and lowercase letters swapped.

### Programming concepts applied

Strings, character arrays, custom function, `strlen`, `for` loop, conditions and character manipulation.

### Files in this folder

- ES.66_InversioneFraseMaiuscoleMinuscole.c: C source code.
- ES.66_InversioneFraseMaiuscoleMinuscole.exe: Windows executable.

### Compilation

**From the Visual Studio Code PowerShell terminal:**

#### Compile using the file name

```
gcc -Wall -Wextra -std=c11 ES.66_InversioneFraseMaiuscoleMinuscole.c -o ES.66_InversioneFraseMaiuscoleMinuscole.exe
```

**From the MSYS2 UCRT64 terminal:**

#### Compile using a variable

```
name="ES.66_InversioneFraseMaiuscoleMinuscole"
gcc -Wall -Wextra -std=c11 "$name.c" -o "$name.exe"
```

### Execution

**From the Visual Studio Code PowerShell terminal:**

```
./ES.66_InversioneFraseMaiuscoleMinuscole.exe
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

Programming exercise
