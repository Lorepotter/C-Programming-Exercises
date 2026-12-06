# ES.65_Generazione5NumeriNegativi
## Versione italiana

### Descrizione

Genera numeri interi casuali e visualizza i primi cinque valori negativi estratti.

### Funzionamento del programma

Inizializza il generatore casuale e continua a estrarre numeri compresi tra -100 e 100. Quando trova un valore negativo lo stampa; cinque indicatori impediscono di conteggiare più di cinque valori e terminano il ciclo al quinto.

### Inputs richiesti all'utente

Nessun input richiesto: i valori sono generati casualmente.

### Outputs prodotti dal programma

I primi cinque numeri negativi estratti, nell'ordine in cui vengono generati.

### Concetti di programmazione applicati

Funzioni per la generazione casuale, ciclo `do-while`, condizioni, contatori/indicatori e uso di `srand` e `rand`.

### File presenti nella cartella

- ES.65_Generazione5NumeriNegativi.c: codice sorgente in linguaggio C.
- ES.65_Generazione5NumeriNegativi.exe: programma eseguibile per Windows.

### Compilazione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
gcc -Wall -Wextra -std=c11 ES.65_Generazione5NumeriNegativi.c -o ES.65_Generazione5NumeriNegativi.exe
```

**Da terminale MSYS2 UCRT64:**

#### Comando con variabile

```
nome="ES.65_Generazione5NumeriNegativi"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


### Esecuzione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
./ES.65_Generazione5NumeriNegativi.exe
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

### ES.65_Generazione5NumeriNegativi

### Description

Generates random integers and displays the first five negative values obtained.

### Program operation

Initializes the random number generator and keeps drawing numbers from -100 to 100. Each negative value is printed; counters ensure that only five values are collected and stop the loop after the fifth.

### User input

No input required: values are generated randomly.

### Program output

The first five negative numbers generated, in the order in which they are obtained.

### Programming concepts applied

Random-generation functions, `do-while` loop, conditions, counters/flags and use of `srand` and `rand`.

### Files in this folder

- ES.65_Generazione5NumeriNegativi.c: C source code.
- ES.65_Generazione5NumeriNegativi.exe: Windows executable.

### Compilation

**From the Visual Studio Code PowerShell terminal:**

#### Compile using the file name

```
gcc -Wall -Wextra -std=c11 ES.65_Generazione5NumeriNegativi.c -o ES.65_Generazione5NumeriNegativi.exe
```

**From the MSYS2 UCRT64 terminal:**

#### Compile using a variable

```
name="ES.65_Generazione5NumeriNegativi"
gcc -Wall -Wextra -std=c11 "$name.c" -o "$name.exe"
```

### Execution

**From the Visual Studio Code PowerShell terminal:**

```
./ES.65_Generazione5NumeriNegativi.exe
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
