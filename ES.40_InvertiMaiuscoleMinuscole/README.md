# ES.40_InvertiMaiuscoleMinuscole
## Versione italiana

### Descrizione

Inverte le lettere maiuscole e minuscole presenti in una frase, lasciando invariati gli altri caratteri.

### Funzionamento del programma

Scorre la frase carattere per carattere. Se trova una lettera maiuscola la converte in minuscola; se trova una minuscola la converte in maiuscola. Spazi, cifre e simboli restano invariati.

### Inputs richiesti all'utente

Una frase di massimo 49 caratteri.

### Outputs prodotti dal programma

La frase con le lettere maiuscole e minuscole invertite.

### Concetti di programmazione applicati

Stringhe, array di caratteri, ciclo `for`, confronti tra caratteri e conversione tramite codici ASCII.

### File presenti nella cartella

- ES.40_InvertiMaiuscoleMinuscole.c: codice sorgente in linguaggio C.
- ES.40_InvertiMaiuscoleMinuscole.exe: programma eseguibile per Windows.

### Compilazione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
gcc -Wall -Wextra -std=c11 ES.40_InvertiMaiuscoleMinuscole.c -o ES.40_InvertiMaiuscoleMinuscole.exe
```

**Da terminale MSYS2 UCRT64:**

#### Comando con variabile

```
nome="ES.40_InvertiMaiuscoleMinuscole"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


### Esecuzione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
./ES.40_InvertiMaiuscoleMinuscole.exe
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

### ES.40_InvertiMaiuscoleMinuscole

### Description

Changes uppercase letters to lowercase and lowercase letters to uppercase in a sentence, leaving other characters unchanged.

### Program operation

Scans the sentence character by character. Uppercase letters are converted to lowercase and lowercase letters to uppercase; spaces, digits and symbols remain unchanged.

### User input

A sentence of up to 49 characters.

### Program output

The sentence with uppercase and lowercase letters swapped.

### Programming concepts applied

Strings, character arrays, `for` loop, character comparisons and conversion using ASCII codes.

### Files in this folder

- ES.40_InvertiMaiuscoleMinuscole.c: C source code.
- ES.40_InvertiMaiuscoleMinuscole.exe: Windows executable.

### Compilation

**From the Visual Studio Code PowerShell terminal:**

#### Compile using the file name

```
gcc -Wall -Wextra -std=c11 ES.40_InvertiMaiuscoleMinuscole.c -o ES.40_InvertiMaiuscoleMinuscole.exe
```

**From the MSYS2 UCRT64 terminal:**

#### Compile using a variable

```
name="ES.40_InvertiMaiuscoleMinuscole"
gcc -Wall -Wextra -std=c11 "$name.c" -o "$name.exe"
```

### Execution

**From the Visual Studio Code PowerShell terminal:**

```
./ES.40_InvertiMaiuscoleMinuscole.exe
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
