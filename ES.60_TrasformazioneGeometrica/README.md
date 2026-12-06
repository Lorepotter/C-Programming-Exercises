# ES.60_TrasformazioneGeometrica
## Versione italiana

### Descrizione

Applica una simmetria centrale ai vertici di un poligono rappresentato da tre punti nel piano cartesiano.

### Funzionamento del programma

Genera casualmente le coordinate dei tre vertici. Acquisisce il centro di simmetria e calcola per ogni punto il suo riflesso usando la relazione tra le coordinate del punto e quelle del centro.

### Inputs richiesti all'utente

Le coordinate X e Y del centro di simmetria.

### Outputs prodotti dal programma

Le coordinate dei tre vertici originali e quelle dei corrispondenti vertici riflessi.

### Concetti di programmazione applicati

Strutture `struct`, array di strutture, funzioni che ricevono e restituiscono strutture, coordinate cartesiane, numeri `float` e generazione casuale.

### File presenti nella cartella

- ES.60_TrasformazioneGeometrica.c: codice sorgente in linguaggio C.
- ES.60_TrasformazioneGeometrica.exe: programma eseguibile per Windows.

### Compilazione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
gcc -Wall -Wextra -std=c11 ES.60_TrasformazioneGeometrica.c -o ES.60_TrasformazioneGeometrica.exe
```

**Da terminale MSYS2 UCRT64:**

#### Comando con variabile

```
nome="ES.60_TrasformazioneGeometrica"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


### Esecuzione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
./ES.60_TrasformazioneGeometrica.exe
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

### ES.60_TrasformazioneGeometrica

### Description

Applies central symmetry to the vertices of a polygon represented by three points in the Cartesian plane.

### Program operation

Randomly generates the coordinates of the three vertices. It reads the centre of symmetry and calculates the reflection of each point using the relationship between the point and centre coordinates.

### User input

The X and Y coordinates of the centre of symmetry.

### Program output

The coordinates of the three original vertices and their corresponding reflected vertices.

### Programming concepts applied

`struct` structures, arrays of structures, functions that receive and return structures, Cartesian coordinates, `float` values and random generation.

### Files in this folder

- ES.60_TrasformazioneGeometrica.c: C source code.
- ES.60_TrasformazioneGeometrica.exe: Windows executable.

### Compilation

**From the Visual Studio Code PowerShell terminal:**

#### Compile using the file name

```
gcc -Wall -Wextra -std=c11 ES.60_TrasformazioneGeometrica.c -o ES.60_TrasformazioneGeometrica.exe
```

**From the MSYS2 UCRT64 terminal:**

#### Compile using a variable

```
name="ES.60_TrasformazioneGeometrica"
gcc -Wall -Wextra -std=c11 "$name.c" -o "$name.exe"
```

### Execution

**From the Visual Studio Code PowerShell terminal:**

```
./ES.60_TrasformazioneGeometrica.exe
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
