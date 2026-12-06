# ES.49_RiduzioneFrazioniAiMinimiTermini
## Versione italiana

### Descrizione

Genera dieci frazioni e le riduce ai minimi termini.

### Funzionamento del programma

Per ogni frazione genera un numeratore casuale tra 10 e 100 e un denominatore compreso tra il numeratore e 100. Calcola il massimo comune divisore con l'algoritmo per sottrazioni successive e divide numeratore e denominatore per tale valore.

### Inputs richiesti all'utente

Nessun input richiesto: numeratori e denominatori sono generati casualmente.

### Outputs prodotti dal programma

Per ciascuna frazione, la frazione originale, il massimo comune divisore e la frazione ridotta ai minimi termini.

### Concetti di programmazione applicati

Matrici, generazione casuale, funzioni, algoritmo del MCD, cicli `while` e divisione intera.

### File presenti nella cartella

- ES.49_RiduzioneFrazioniAiMinimiTermini.c: codice sorgente in linguaggio C.
- ES.49_RiduzioneFrazioniAiMinimiTermini.exe: programma eseguibile per Windows.

### Compilazione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
gcc -Wall -Wextra -std=c11 ES.49_RiduzioneFrazioniAiMinimiTermini.c -o ES.49_RiduzioneFrazioniAiMinimiTermini.exe
```

**Da terminale MSYS2 UCRT64:**

#### Comando con variabile

```
nome="ES.49_RiduzioneFrazioniAiMinimiTermini"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


### Esecuzione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
./ES.49_RiduzioneFrazioniAiMinimiTermini.exe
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

### ES.49_RiduzioneFrazioniAiMinimiTermini

### Description

Generates ten fractions and reduces them to their lowest terms.

### Program operation

For each fraction, generates a random numerator from 10 to 100 and a denominator between the numerator and 100. It calculates the GCD using repeated subtraction and divides both values by it.

### User input

No input required: numerators and denominators are generated randomly.

### Program output

For each fraction, the original fraction, its greatest common divisor and the reduced fraction.

### Programming concepts applied

Matrices, random generation, functions, GCD algorithm, `while` loops and integer division.

### Files in this folder

- ES.49_RiduzioneFrazioniAiMinimiTermini.c: C source code.
- ES.49_RiduzioneFrazioniAiMinimiTermini.exe: Windows executable.

### Compilation

**From the Visual Studio Code PowerShell terminal:**

#### Compile using the file name

```
gcc -Wall -Wextra -std=c11 ES.49_RiduzioneFrazioniAiMinimiTermini.c -o ES.49_RiduzioneFrazioniAiMinimiTermini.exe
```

**From the MSYS2 UCRT64 terminal:**

#### Compile using a variable

```
name="ES.49_RiduzioneFrazioniAiMinimiTermini"
gcc -Wall -Wextra -std=c11 "$name.c" -o "$name.exe"
```

### Execution

**From the Visual Studio Code PowerShell terminal:**

```
./ES.49_RiduzioneFrazioniAiMinimiTermini.exe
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
