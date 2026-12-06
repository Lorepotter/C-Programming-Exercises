# ES.12_QuozientePerSomme
## Versione italiana

### Descrizione

Calcola il quoziente intero di una divisione attraverso somme ripetute del divisore.

### Funzionamento del programma

Acquisisce dividendo e divisore in un ciclo che prosegue fino alla scelta di terminare. Successivamente somma ripetutamente il divisore per determinare quante volte è contenuto nel dividendo.

### Inputs richiesti all'utente

Dividendo e divisore interi, oltre al valore di controllo per terminare l'inserimento.

### Outputs prodotti dal programma

Il quoziente intero calcolato mediante somme successive.

### Concetti di programmazione applicati

Cicli `do-while` e `while`, accumulatore, contatore e operazioni aritmetiche.

### File presenti nella cartella

- ES.12_QuozientePerSomme.c: codice sorgente in linguaggio C.
- ES.12_QuozientePerSomme.exe: programma eseguibile per Windows.

### Compilazione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
gcc -Wall -Wextra -std=c11 ES.12_QuozientePerSomme.c -o ES.12_QuozientePerSomme.exe
```

**Da terminale MSYS2 UCRT64:**

#### Comando con variabile

```
nome="ES.12_QuozientePerSomme"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


### Esecuzione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
./ES.12_QuozientePerSomme.exe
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

### ES.12_QuozientePerSomme

### Description

Calculates the integer quotient of a division by repeatedly adding the divisor.

### Program operation

Reads the dividend and divisor in a loop that continues until the user chooses to stop. It then repeatedly adds the divisor to determine how many times it fits into the dividend.

### User input

Integer dividend and divisor, plus a control value to end input.

### Program output

The integer quotient calculated through repeated addition.

### Programming concepts applied

`do-while` and `while` loops, accumulator, counter and arithmetic operations.

### Files in this folder

- ES.12_QuozientePerSomme.c: C source code.
- ES.12_QuozientePerSomme.exe: Windows executable.

### Compilation

**From the Visual Studio Code PowerShell terminal:**

#### Compile using the file name

```
gcc -Wall -Wextra -std=c11 ES.12_QuozientePerSomme.c -o ES.12_QuozientePerSomme.exe
```

**From the MSYS2 UCRT64 terminal:**

#### Compile using a variable

```
name="ES.12_QuozientePerSomme"
gcc -Wall -Wextra -std=c11 "$name.c" -o "$name.exe"
```

### Execution

**From the Visual Studio Code PowerShell terminal:**

```
./ES.12_QuozientePerSomme.exe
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
