# ES.42_ParolaInvertita
## Versione italiana

### Descrizione

Visualizza una parola in ordine inverso rispetto a quello di inserimento.

### Funzionamento del programma

Calcola la lunghezza della parola e copia i caratteri in un secondo array partendo dall'ultima posizione fino alla prima. Aggiunge il terminatore della stringa.

### Inputs richiesti all'utente

Una parola di massimo 19 caratteri.

### Outputs prodotti dal programma

La parola originale e la parola con i caratteri invertiti.

### Concetti di programmazione applicati

Stringhe, array di caratteri, funzione `strlen`, indici, ciclo `for` e terminatore `\0`.

### File presenti nella cartella

- ES.42_ParolaInvertita.c: codice sorgente in linguaggio C.
- ES.42_ParolaInvertita.exe: programma eseguibile per Windows.

### Compilazione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
gcc -Wall -Wextra -std=c11 ES.42_ParolaInvertita.c -o ES.42_ParolaInvertita.exe
```

**Da terminale MSYS2 UCRT64:**

#### Comando con variabile

```
nome="ES.42_ParolaInvertita"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


### Esecuzione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
./ES.42_ParolaInvertita.exe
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

### ES.42_ParolaInvertita

### Description

Displays a word in the reverse order of its input.

### Program operation

Calculates the word length and copies its characters into a second array, starting from the last position and moving to the first. It then adds the string terminator.

### User input

A word of up to 19 characters.

### Program output

The original word and the word with its characters reversed.

### Programming concepts applied

Strings, character arrays, `strlen`, indices, `for` loop and `\0` terminator.

### Files in this folder

- ES.42_ParolaInvertita.c: C source code.
- ES.42_ParolaInvertita.exe: Windows executable.

### Compilation

**From the Visual Studio Code PowerShell terminal:**

#### Compile using the file name

```
gcc -Wall -Wextra -std=c11 ES.42_ParolaInvertita.c -o ES.42_ParolaInvertita.exe
```

**From the MSYS2 UCRT64 terminal:**

#### Compile using a variable

```
name="ES.42_ParolaInvertita"
gcc -Wall -Wextra -std=c11 "$name.c" -o "$name.exe"
```

### Execution

**From the Visual Studio Code PowerShell terminal:**

```
./ES.42_ParolaInvertita.exe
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
