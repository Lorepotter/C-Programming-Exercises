# ES.19_StampaNumeriProgressiva
## Versione italiana

### Descrizione

Visualizza una sequenza di righe numeriche costruita a partire da un numero intero positivo.

### Funzionamento del programma

Utilizza due cicli annidati: il ciclo esterno determina il numero della riga, mentre quello interno stampa tale numero tante volte quanto è il suo valore.

### Inputs richiesti all'utente

Un numero intero positivo che stabilisce il numero di righe.

### Outputs prodotti dal programma

Una sequenza progressiva di righe: la prima contiene un 1, la seconda due 2 e così via.

### Concetti di programmazione applicati

Cicli `for` annidati, contatori, stampa formattata e controllo di validità.

### File presenti nella cartella

- ES.19_StampaNumeriProgressiva.c: codice sorgente in linguaggio C.
- ES.19_StampaNumeriProgressiva.exe: programma eseguibile per Windows.

### Compilazione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
gcc -Wall -Wextra -std=c11 ES.19_StampaNumeriProgressiva.c -o ES.19_StampaNumeriProgressiva.exe
```

**Da terminale MSYS2 UCRT64:**

#### Comando con variabile

```
nome="ES.19_StampaNumeriProgressiva"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


### Esecuzione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
./ES.19_StampaNumeriProgressiva.exe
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

### ES.19_StampaNumeriProgressiva

### Description

Displays a sequence of numeric rows built from a positive integer.

### Program operation

Uses two nested loops: the outer loop determines the row number, while the inner loop prints that number as many times as its value.

### User input

One positive integer specifying the number of rows.

### Program output

A sequence of rows: the first contains one 1, the second contains two 2s, and so on.

### Programming concepts applied

Nested `for` loops, counters, formatted output and input validation.

### Files in this folder

- ES.19_StampaNumeriProgressiva.c: C source code.
- ES.19_StampaNumeriProgressiva.exe: Windows executable.

### Compilation

**From the Visual Studio Code PowerShell terminal:**

#### Compile using the file name

```
gcc -Wall -Wextra -std=c11 ES.19_StampaNumeriProgressiva.c -o ES.19_StampaNumeriProgressiva.exe
```

**From the MSYS2 UCRT64 terminal:**

#### Compile using a variable

```
name="ES.19_StampaNumeriProgressiva"
gcc -Wall -Wextra -std=c11 "$name.c" -o "$name.exe"
```

### Execution

**From the Visual Studio Code PowerShell terminal:**

```
./ES.19_StampaNumeriProgressiva.exe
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
