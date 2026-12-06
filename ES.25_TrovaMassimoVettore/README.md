# ES.25_TrovaMassimoVettore
## Versione italiana

### Descrizione

Genera un vettore di numeri interi casuali e individua il valore massimo con la relativa posizione.

### Funzionamento del programma

Riempie un vettore di dieci elementi con valori casuali compresi tra -50 e 50. Scorre poi il vettore mantenendo il massimo e l'indice in cui si trova.

### Inputs richiesti all'utente

Nessun input richiesto: i valori sono generati casualmente.

### Outputs prodotti dal programma

Gli elementi del vettore, il valore massimo e la sua posizione nel vettore, espressa sia come posizione sia come indice.

### Concetti di programmazione applicati

Vettori, generazione casuale con `rand`, inizializzazione con `srand`, ciclo `for`, ricerca del massimo e indici.

### File presenti nella cartella

- ES.25_TrovaMassimoVettore.c: codice sorgente in linguaggio C.
- ES.25_TrovaMassimoVettore.exe: programma eseguibile per Windows.

### Compilazione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
gcc -Wall -Wextra -std=c11 ES.25_TrovaMassimoVettore.c -o ES.25_TrovaMassimoVettore.exe
```

**Da terminale MSYS2 UCRT64:**

#### Comando con variabile

```
nome="ES.25_TrovaMassimoVettore"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


### Esecuzione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
./ES.25_TrovaMassimoVettore.exe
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

### ES.25_TrovaMassimoVettore

### Description

Generates an array of random integers and finds the maximum value and its position.

### Program operation

Fills a ten-element array with random values from -50 to 50, then scans it while keeping track of the maximum and its index.

### User input

No input required: values are generated randomly.

### Program output

The array elements, the maximum value and its position, shown as both position and index.

### Programming concepts applied

Arrays, random generation with `rand`, initialization with `srand`, `for` loop, maximum search and indices.

### Files in this folder

- ES.25_TrovaMassimoVettore.c: C source code.
- ES.25_TrovaMassimoVettore.exe: Windows executable.

### Compilation

**From the Visual Studio Code PowerShell terminal:**

#### Compile using the file name

```
gcc -Wall -Wextra -std=c11 ES.25_TrovaMassimoVettore.c -o ES.25_TrovaMassimoVettore.exe
```

**From the MSYS2 UCRT64 terminal:**

#### Compile using a variable

```
name="ES.25_TrovaMassimoVettore"
gcc -Wall -Wextra -std=c11 "$name.c" -o "$name.exe"
```

### Execution

**From the Visual Studio Code PowerShell terminal:**

```
./ES.25_TrovaMassimoVettore.exe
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
