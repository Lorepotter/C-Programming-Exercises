# ES.57_GestioneVettoreOrdinato
## Versione italiana

### Descrizione

Gestisce un vettore ordinato di numeri reali, eliminando un valore richiesto dall'utente.

### Funzionamento del programma

Genera dieci numeri reali distinti e li inserisce in ordine crescente. Acquisisce poi il valore da eliminare, lo cerca nel vettore e, se presente, compatta il vettore spostando a sinistra gli elementi successivi.

### Inputs richiesti all'utente

Un numero reale da cercare ed eventualmente eliminare dal vettore.

### Outputs prodotti dal programma

Il vettore iniziale, l'esito della ricerca e dell'eliminazione, il vettore aggiornato e il numero di elementi rimasti.

### Concetti di programmazione applicati

Vettori, funzioni, ricerca sequenziale, inserimento ordinato, cancellazione, spostamento degli elementi e gestione della dimensione logica.

### File presenti nella cartella

- ES.57_GestioneVettoreOrdinato.c: codice sorgente in linguaggio C.
- ES.57_GestioneVettoreOrdinato.exe: programma eseguibile per Windows.

### Compilazione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
gcc -Wall -Wextra -std=c11 ES.57_GestioneVettoreOrdinato.c -o ES.57_GestioneVettoreOrdinato.exe
```

**Da terminale MSYS2 UCRT64:**

#### Comando con variabile

```
nome="ES.57_GestioneVettoreOrdinato"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


### Esecuzione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
./ES.57_GestioneVettoreOrdinato.exe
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

### ES.57_GestioneVettoreOrdinato

### Description

Manages a sorted array of real numbers by removing a value requested by the user.

### Program operation

Generates ten distinct real numbers and inserts them in ascending order. It then reads the value to remove, searches for it and, if found, compacts the array by shifting subsequent elements to the left.

### User input

A real number to search for and possibly remove from the array.

### Program output

The initial array, the search and removal result, the updated array and the number of remaining elements.

### Programming concepts applied

Arrays, functions, sequential search, sorted insertion, deletion, shifting elements and logical-size management.

### Files in this folder

- ES.57_GestioneVettoreOrdinato.c: C source code.
- ES.57_GestioneVettoreOrdinato.exe: Windows executable.

### Compilation

**From the Visual Studio Code PowerShell terminal:**

#### Compile using the file name

```
gcc -Wall -Wextra -std=c11 ES.57_GestioneVettoreOrdinato.c -o ES.57_GestioneVettoreOrdinato.exe
```

**From the MSYS2 UCRT64 terminal:**

#### Compile using a variable

```
name="ES.57_GestioneVettoreOrdinato"
gcc -Wall -Wextra -std=c11 "$name.c" -o "$name.exe"
```

### Execution

**From the Visual Studio Code PowerShell terminal:**

```
./ES.57_GestioneVettoreOrdinato.exe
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
