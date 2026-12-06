# ES.50_RicercaMassimoVettore
## Versione italiana

### Descrizione

Genera un vettore di dieci numeri interi casuali e ne individua il valore massimo.

### Funzionamento del programma

Inizializza il vettore con valori casuali compresi tra 10 e 100. Una funzione scorre gli elementi e restituisce il massimo; altre funzioni gestiscono inizializzazione e stampa.

### Inputs richiesti all'utente

Nessun input richiesto: gli elementi sono generati casualmente.

### Outputs prodotti dal programma

Il vettore generato e il suo valore massimo.

### Concetti di programmazione applicati

Vettori, funzioni, parametri, puntatori, qualificatore `const`, cicli e generazione casuale.

### File presenti nella cartella

- ES.50_RicercaMassimoVettore.c: codice sorgente in linguaggio C.
- ES.50_RicercaMassimoVettore.exe: programma eseguibile per Windows.

### Compilazione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
gcc -Wall -Wextra -std=c11 ES.50_RicercaMassimoVettore.c -o ES.50_RicercaMassimoVettore.exe
```

**Da terminale MSYS2 UCRT64:**

#### Comando con variabile

```
nome="ES.50_RicercaMassimoVettore"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


### Esecuzione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
./ES.50_RicercaMassimoVettore.exe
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

### ES.50_RicercaMassimoVettore

### Description

Generates an array of ten random integers and finds its maximum value.

### Program operation

Initializes the array with random values from 10 to 100. A function scans the elements and returns the maximum; other functions handle initialization and display.

### User input

No input required: array elements are generated randomly.

### Program output

The generated array and its maximum value.

### Programming concepts applied

Arrays, functions, parameters, pointers, `const` qualifier, loops and random generation.

### Files in this folder

- ES.50_RicercaMassimoVettore.c: C source code.
- ES.50_RicercaMassimoVettore.exe: Windows executable.

### Compilation

**From the Visual Studio Code PowerShell terminal:**

#### Compile using the file name

```
gcc -Wall -Wextra -std=c11 ES.50_RicercaMassimoVettore.c -o ES.50_RicercaMassimoVettore.exe
```

**From the MSYS2 UCRT64 terminal:**

#### Compile using a variable

```
name="ES.50_RicercaMassimoVettore"
gcc -Wall -Wextra -std=c11 "$name.c" -o "$name.exe"
```

### Execution

**From the Visual Studio Code PowerShell terminal:**

```
./ES.50_RicercaMassimoVettore.exe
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
