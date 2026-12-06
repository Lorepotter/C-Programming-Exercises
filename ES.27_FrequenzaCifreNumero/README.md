# ES.27_FrequenzaCifreNumero
## Versione italiana

### Descrizione

Calcola quante volte compare ciascuna cifra decimale in un numero intero non negativo.

### Funzionamento del programma

Estrae una cifra alla volta con il resto della divisione per 10 e la rimuove con la divisione intera. Incrementa la posizione corrispondente in un vettore di dieci contatori.

### Inputs richiesti all'utente

Un numero intero non negativo.

### Outputs prodotti dal programma

La frequenza di ciascuna cifra da 0 a 9.

### Concetti di programmazione applicati

Vettori, indicizzazione, ciclo `do-while`, divisione intera, modulo e contatori.

### File presenti nella cartella

- ES.27_FrequenzaCifreNumero.c: codice sorgente in linguaggio C.
- ES.27_FrequenzaCifreNumero.exe: programma eseguibile per Windows.

### Compilazione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
gcc -Wall -Wextra -std=c11 ES.27_FrequenzaCifreNumero.c -o ES.27_FrequenzaCifreNumero.exe
```

**Da terminale MSYS2 UCRT64:**

#### Comando con variabile

```
nome="ES.27_FrequenzaCifreNumero"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


### Esecuzione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
./ES.27_FrequenzaCifreNumero.exe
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

### ES.27_FrequenzaCifreNumero

### Description

Counts how often each decimal digit occurs in a non-negative integer.

### Program operation

Extracts one digit at a time using remainder division by 10 and removes it using integer division. It increments the corresponding position in an array of ten counters.

### User input

One non-negative integer.

### Program output

The frequency of each digit from 0 to 9.

### Programming concepts applied

Arrays, indexing, `do-while` loop, integer division, modulo and counters.

### Files in this folder

- ES.27_FrequenzaCifreNumero.c: C source code.
- ES.27_FrequenzaCifreNumero.exe: Windows executable.

### Compilation

**From the Visual Studio Code PowerShell terminal:**

#### Compile using the file name

```
gcc -Wall -Wextra -std=c11 ES.27_FrequenzaCifreNumero.c -o ES.27_FrequenzaCifreNumero.exe
```

**From the MSYS2 UCRT64 terminal:**

#### Compile using a variable

```
name="ES.27_FrequenzaCifreNumero"
gcc -Wall -Wextra -std=c11 "$name.c" -o "$name.exe"
```

### Execution

**From the Visual Studio Code PowerShell terminal:**

```
./ES.27_FrequenzaCifreNumero.exe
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
