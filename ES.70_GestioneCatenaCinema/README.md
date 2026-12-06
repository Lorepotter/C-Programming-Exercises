# ES.70_GestioneCatenaCinema
## Versione italiana

### Descrizione

Gestisce la programmazione di una catena composta da tre cinema, consentendo di cercare i film per genere e confrontare le sale.

### Funzionamento del programma

Utilizza strutture per rappresentare film e cinema, con titoli, generi, durate e programmazioni predefinite. Visualizza le programmazioni, acquisisce un genere, elenca i film corrispondenti, conta quanti ne sono presenti in ogni cinema, individua la sala con più film di quel genere e calcola la durata complessiva della programmazione di ciascun cinema.

### Inputs richiesti all'utente

Il genere cinematografico da cercare, inserito come parola.

### Outputs prodotti dal programma

Le programmazioni dei tre cinema, i film del genere richiesto, il numero di corrispondenze per cinema, il cinema con più film del genere e la durata totale della programmazione di ogni sala.

### Concetti di programmazione applicati

Strutture annidate, array di strutture, stringhe, `strcmp`, funzioni, cicli, conteggi, ricerca e confronto di valori.

### File presenti nella cartella

- ES.70_GestioneCatenaCinema.c: codice sorgente in linguaggio C.
- ES.70_GestioneCatenaCinema.exe: programma eseguibile per Windows.

### Compilazione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
gcc -Wall -Wextra -std=c11 ES.70_GestioneCatenaCinema.c -o ES.70_GestioneCatenaCinema.exe
```

**Da terminale MSYS2 UCRT64:**

#### Comando con variabile

```
nome="ES.70_GestioneCatenaCinema"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


### Esecuzione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
./ES.70_GestioneCatenaCinema.exe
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

Approfondimento personale

---

## English version

### ES.70_GestioneCatenaCinema

### Description

Manages the schedule of a chain of three cinemas, allowing films to be searched by genre and cinemas to be compared.

### Program operation

Uses structures to represent films and cinemas, with titles, genres, running times and predefined schedules. It displays the schedules, reads a genre, lists matching films, counts them for each cinema, identifies the cinema with the most films in that genre and calculates each cinema's total scheduled running time.

### User input

The film genre to search for, entered as a word.

### Program output

The schedules of the three cinemas, films in the requested genre, the number of matches per cinema, the cinema with the most matching films and the total scheduled running time for each cinema.

### Programming concepts applied

Nested structures, arrays of structures, strings, `strcmp`, functions, loops, counting, searching and value comparisons.

### Files in this folder

- ES.70_GestioneCatenaCinema.c: C source code.
- ES.70_GestioneCatenaCinema.exe: Windows executable.

### Compilation

**From the Visual Studio Code PowerShell terminal:**

#### Compile using the file name

```
gcc -Wall -Wextra -std=c11 ES.70_GestioneCatenaCinema.c -o ES.70_GestioneCatenaCinema.exe
```

**From the MSYS2 UCRT64 terminal:**

#### Compile using a variable

```
name="ES.70_GestioneCatenaCinema"
gcc -Wall -Wextra -std=c11 "$name.c" -o "$name.exe"
```

### Execution

**From the Visual Studio Code PowerShell terminal:**

```
./ES.70_GestioneCatenaCinema.exe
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

Personal further study
