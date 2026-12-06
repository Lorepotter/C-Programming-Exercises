# ES.38_ProdottoScalareMatriceVettore
## Versione italiana

### Descrizione

Calcola il prodotto scalare tra ciascuna riga di una matrice e un vettore inserito dall'utente.

### Funzionamento del programma

Genera una matrice 4×5 con valori casuali. Acquisisce cinque elementi per il vettore e, per ogni riga, moltiplica gli elementi corrispondenti e ne somma i prodotti.

### Inputs richiesti all'utente

Cinque numeri interi che costituiscono il vettore.

### Outputs prodotti dal programma

La matrice generata, il vettore inserito e il prodotto scalare calcolato per ciascuna riga.

### Concetti di programmazione applicati

Matrici, vettori, cicli annidati, prodotto scalare, accumulatori e generazione casuale.

### File presenti nella cartella

- ES.38_ProdottoScalareMatriceVettore.c: codice sorgente in linguaggio C.
- ES.38_ProdottoScalareMatriceVettore.exe: programma eseguibile per Windows.

### Compilazione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
gcc -Wall -Wextra -std=c11 ES.38_ProdottoScalareMatriceVettore.c -o ES.38_ProdottoScalareMatriceVettore.exe
```

**Da terminale MSYS2 UCRT64:**

#### Comando con variabile

```
nome="ES.38_ProdottoScalareMatriceVettore"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


### Esecuzione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
./ES.38_ProdottoScalareMatriceVettore.exe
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

### ES.38_ProdottoScalareMatriceVettore

### Description

Calculates the dot product of each matrix row and a vector entered by the user.

### Program operation

Generates a 4×5 matrix with random values. It reads five vector elements and, for each row, multiplies corresponding elements and adds the products.

### User input

Five integers forming the vector.

### Program output

The generated matrix, the entered vector and the dot product calculated for each row.

### Programming concepts applied

Matrices, vectors, nested loops, dot product, accumulators and random generation.

### Files in this folder

- ES.38_ProdottoScalareMatriceVettore.c: C source code.
- ES.38_ProdottoScalareMatriceVettore.exe: Windows executable.

### Compilation

**From the Visual Studio Code PowerShell terminal:**

#### Compile using the file name

```
gcc -Wall -Wextra -std=c11 ES.38_ProdottoScalareMatriceVettore.c -o ES.38_ProdottoScalareMatriceVettore.exe
```

**From the MSYS2 UCRT64 terminal:**

#### Compile using a variable

```
name="ES.38_ProdottoScalareMatriceVettore"
gcc -Wall -Wextra -std=c11 "$name.c" -o "$name.exe"
```

### Execution

**From the Visual Studio Code PowerShell terminal:**

```
./ES.38_ProdottoScalareMatriceVettore.exe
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
