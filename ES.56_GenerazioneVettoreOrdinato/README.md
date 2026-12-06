# ES.56_GenerazioneVettoreOrdinato
## Versione italiana

### Descrizione

Genera un vettore di dieci numeri reali distinti e li mantiene ordinati in senso crescente.

### Funzionamento del programma

Estrae valori casuali con una cifra decimale, verifica che non siano già presenti e li inserisce nella posizione corretta. Gli elementi successivi vengono spostati per conservare l'ordinamento.

### Inputs richiesti all'utente

Nessun input richiesto: i numeri reali sono generati casualmente.

### Outputs prodotti dal programma

Il vettore completo ordinato in senso crescente.

### Concetti di programmazione applicati

Vettori, funzioni, ricerca sequenziale, inserimento ordinato, spostamento degli elementi, generazione casuale e numeri `float`.

### File presenti nella cartella

- ES.56_GenerazioneVettoreOrdinato.c: codice sorgente in linguaggio C.
- ES.56_GenerazioneVettoreOrdinato.exe: programma eseguibile per Windows.

### Compilazione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
gcc -Wall -Wextra -std=c11 ES.56_GenerazioneVettoreOrdinato.c -o ES.56_GenerazioneVettoreOrdinato.exe
```

**Da terminale MSYS2 UCRT64:**

#### Comando con variabile

```
nome="ES.56_GenerazioneVettoreOrdinato"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


### Esecuzione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
./ES.56_GenerazioneVettoreOrdinato.exe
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

### ES.56_GenerazioneVettoreOrdinato

### Description

Generates an array of ten distinct real numbers and keeps them sorted in ascending order.

### Program operation

Generates random values with one decimal place, checks that they are not already present and inserts each one in the correct position. Subsequent elements are shifted to preserve the order.

### User input

No input required: real numbers are generated randomly.

### Program output

The complete array sorted in ascending order.

### Programming concepts applied

Arrays, functions, sequential search, sorted insertion, shifting elements, random generation and `float` values.

### Files in this folder

- ES.56_GenerazioneVettoreOrdinato.c: C source code.
- ES.56_GenerazioneVettoreOrdinato.exe: Windows executable.

### Compilation

**From the Visual Studio Code PowerShell terminal:**

#### Compile using the file name

```
gcc -Wall -Wextra -std=c11 ES.56_GenerazioneVettoreOrdinato.c -o ES.56_GenerazioneVettoreOrdinato.exe
```

**From the MSYS2 UCRT64 terminal:**

#### Compile using a variable

```
name="ES.56_GenerazioneVettoreOrdinato"
gcc -Wall -Wextra -std=c11 "$name.c" -o "$name.exe"
```

### Execution

**From the Visual Studio Code PowerShell terminal:**

```
./ES.56_GenerazioneVettoreOrdinato.exe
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
