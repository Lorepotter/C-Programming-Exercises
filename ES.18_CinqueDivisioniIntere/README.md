# ES.18_CinqueDivisioniIntere
## Versione italiana

### Descrizione

Esegue cinque divisioni intere, calcolando quoziente e resto per ciascuna coppia di valori.

### Funzionamento del programma

Ripete cinque volte l'acquisizione di numeratore e denominatore. Se il denominatore è diverso da zero, calcola quoziente e resto; altrimenti segnala l'errore e passa alla coppia successiva.

### Inputs richiesti all'utente

Cinque coppie di numeri interi, ciascuna composta da numeratore e denominatore.

### Outputs prodotti dal programma

Per ogni coppia valida, il quoziente e il resto; per le divisioni non eseguibili, un messaggio di errore.

### Concetti di programmazione applicati

Ciclo `for`, operatori `/` e `%`, condizioni e controllo della divisione per zero.

### File presenti nella cartella

- ES.18_CinqueDivisioniIntere.c: codice sorgente in linguaggio C.
- ES.18_CinqueDivisioniIntere.exe: programma eseguibile per Windows.

### Compilazione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
gcc -Wall -Wextra -std=c11 ES.18_CinqueDivisioniIntere.c -o ES.18_CinqueDivisioniIntere.exe
```

**Da terminale MSYS2 UCRT64:**

#### Comando con variabile

```
nome="ES.18_CinqueDivisioniIntere"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


### Esecuzione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
./ES.18_CinqueDivisioniIntere.exe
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

### ES.18_CinqueDivisioniIntere

### Description

Performs five integer divisions, calculating the quotient and remainder for each pair of values.

### Program operation

Reads five numerator-denominator pairs. If a denominator is non-zero, it calculates quotient and remainder; otherwise it reports the error and moves to the next pair.

### User input

Five pairs of integers, each consisting of a numerator and denominator.

### Program output

The quotient and remainder for each valid pair, or an error message for an invalid division.

### Programming concepts applied

`for` loop, `/` and `%` operators, conditions and division-by-zero checking.

### Files in this folder

- ES.18_CinqueDivisioniIntere.c: C source code.
- ES.18_CinqueDivisioniIntere.exe: Windows executable.

### Compilation

**From the Visual Studio Code PowerShell terminal:**

#### Compile using the file name

```
gcc -Wall -Wextra -std=c11 ES.18_CinqueDivisioniIntere.c -o ES.18_CinqueDivisioniIntere.exe
```

**From the MSYS2 UCRT64 terminal:**

#### Compile using a variable

```
name="ES.18_CinqueDivisioniIntere"
gcc -Wall -Wextra -std=c11 "$name.c" -o "$name.exe"
```

### Execution

**From the Visual Studio Code PowerShell terminal:**

```
./ES.18_CinqueDivisioniIntere.exe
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
