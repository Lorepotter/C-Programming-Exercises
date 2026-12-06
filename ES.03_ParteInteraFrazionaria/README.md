# ES.03_ParteInteraFrazionaria
## Versione italiana

### Descrizione

Separa la parte intera e la parte frazionaria di un numero reale.

### Funzionamento del programma

Converte il numero reale in un intero mediante cast, ottenendo la parte intera. Sottrae quest'ultima dal valore originale per ricavare la parte frazionaria.

### Inputs richiesti all'utente

Un numero reale, utilizzando il punto come separatore decimale.

### Outputs prodotti dal programma

La parte intera e, se diversa da zero, la parte frazionaria del numero.

### Concetti di programmazione applicati

Tipi `float` e `int`, conversione esplicita di tipo (cast), operazioni aritmetiche e condizione `if`.

### File presenti nella cartella

- ES.03_ParteInteraFrazionaria.c: codice sorgente in linguaggio C.
- ES.03_ParteInteraFrazionaria.exe: programma eseguibile per Windows.

### Compilazione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
gcc -Wall -Wextra -std=c11 ES.03_ParteInteraFrazionaria.c -o ES.03_ParteInteraFrazionaria.exe
```

**Da terminale MSYS2 UCRT64:**

#### Comando con variabile

```
nome="ES.03_ParteInteraFrazionaria"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


### Esecuzione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
./ES.03_ParteInteraFrazionaria.exe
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

### ES.03_ParteInteraFrazionaria

### Description

Separates the integer and fractional parts of a real number.

### Program operation

Casts the real number to an integer to obtain its integer part, then subtracts that part from the original value to obtain the fractional part.

### User input

One real number, using a period as the decimal separator.

### Program output

The integer part and, if non-zero, the fractional part of the number.

### Programming concepts applied

`float` and `int` types, explicit type conversion (cast), arithmetic operations and an `if` condition.

### Files in this folder

- ES.03_ParteInteraFrazionaria.c: C source code.
- ES.03_ParteInteraFrazionaria.exe: Windows executable.

### Compilation

**From the Visual Studio Code PowerShell terminal:**

#### Compile using the file name

```
gcc -Wall -Wextra -std=c11 ES.03_ParteInteraFrazionaria.c -o ES.03_ParteInteraFrazionaria.exe
```

**From the MSYS2 UCRT64 terminal:**

#### Compile using a variable

```
name="ES.03_ParteInteraFrazionaria"
gcc -Wall -Wextra -std=c11 "$name.c" -o "$name.exe"
```

### Execution

**From the Visual Studio Code PowerShell terminal:**

```
./ES.03_ParteInteraFrazionaria.exe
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
