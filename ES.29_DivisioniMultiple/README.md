# ES.29_DivisioniMultiple
## Versione italiana

### Descrizione

Esegue cinque divisioni intere a partire da cinque coppie di numeri inserite dall'utente.

### Funzionamento del programma

Memorizza numeratori e denominatori in due vettori distinti. Per ogni coppia calcola quoziente e resto, richiedendo nuovamente il denominatore quando è uguale a zero.

### Inputs richiesti all'utente

Cinque coppie di numeri interi; ogni denominatore deve essere diverso da zero.

### Outputs prodotti dal programma

I risultati delle cinque divisioni, con quoziente intero e resto.

### Concetti di programmazione applicati

Vettori paralleli, cicli `for`, operatori `/` e `%`, validazione e condizioni.

### File presenti nella cartella

- ES.29_DivisioniMultiple.c: codice sorgente in linguaggio C.
- ES.29_DivisioniMultiple.exe: programma eseguibile per Windows.

### Compilazione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
gcc -Wall -Wextra -std=c11 ES.29_DivisioniMultiple.c -o ES.29_DivisioniMultiple.exe
```

**Da terminale MSYS2 UCRT64:**

#### Comando con variabile

```
nome="ES.29_DivisioniMultiple"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


### Esecuzione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
./ES.29_DivisioniMultiple.exe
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

### ES.29_DivisioniMultiple

### Description

Performs five integer divisions using five pairs of values entered by the user.

### Program operation

Stores numerators and denominators in two separate arrays. It calculates quotient and remainder for each pair, requesting the denominator again if it is zero.

### User input

Five pairs of integers; each denominator must be non-zero.

### Program output

The results of the five divisions, including integer quotient and remainder.

### Programming concepts applied

Parallel arrays, `for` loops, `/` and `%` operators, validation and conditions.

### Files in this folder

- ES.29_DivisioniMultiple.c: C source code.
- ES.29_DivisioniMultiple.exe: Windows executable.

### Compilation

**From the Visual Studio Code PowerShell terminal:**

#### Compile using the file name

```
gcc -Wall -Wextra -std=c11 ES.29_DivisioniMultiple.c -o ES.29_DivisioniMultiple.exe
```

**From the MSYS2 UCRT64 terminal:**

#### Compile using a variable

```
name="ES.29_DivisioniMultiple"
gcc -Wall -Wextra -std=c11 "$name.c" -o "$name.exe"
```

### Execution

**From the Visual Studio Code PowerShell terminal:**

```
./ES.29_DivisioniMultiple.exe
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
