# ES.59_GestioneElencoCognomi
## Versione italiana

### Descrizione

Gestisce un elenco di cognomi consentendo l'inserimento, la visualizzazione e la cancellazione di un elemento.

### Funzionamento del programma

Acquisisce cognomi fino al comando `fine` o al limite massimo. Successivamente permette di indicare un cognome da eliminare: se viene trovato, gli elementi successivi vengono spostati per mantenere compatto l'elenco.

### Inputs richiesti all'utente

Una sequenza di cognomi e il cognome da cercare per la cancellazione; `fine`, `Fine` o `FINE` termina l'inserimento.

### Outputs prodotti dal programma

L'elenco dei cognomi, l'esito della ricerca e della cancellazione e l'elenco aggiornato.

### Concetti di programmazione applicati

Array di stringhe, funzioni, `strcmp`, `strcpy`, ricerca sequenziale, cancellazione e spostamento degli elementi.

### File presenti nella cartella

- ES.59_GestioneElencoCognomi.c: codice sorgente in linguaggio C.
- ES.59_GestioneElencoCognomi.exe: programma eseguibile per Windows.

### Compilazione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
gcc -Wall -Wextra -std=c11 ES.59_GestioneElencoCognomi.c -o ES.59_GestioneElencoCognomi.exe
```

**Da terminale MSYS2 UCRT64:**

#### Comando con variabile

```
nome="ES.59_GestioneElencoCognomi"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


### Esecuzione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
./ES.59_GestioneElencoCognomi.exe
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

### ES.59_GestioneElencoCognomi

### Description

Manages a list of surnames, allowing an item to be added, displayed and deleted.

### Program operation

Reads surnames until `fine` is entered or the maximum capacity is reached. It then asks for a surname to delete; if found, subsequent elements are shifted to keep the list compact.

### User input

A sequence of surnames and the surname to search for deletion; `fine`, `Fine` or `FINE` ends input.

### Program output

The surname list, the search and deletion result and the updated list.

### Programming concepts applied

String arrays, functions, `strcmp`, `strcpy`, sequential search, deletion and shifting elements.

### Files in this folder

- ES.59_GestioneElencoCognomi.c: C source code.
- ES.59_GestioneElencoCognomi.exe: Windows executable.

### Compilation

**From the Visual Studio Code PowerShell terminal:**

#### Compile using the file name

```
gcc -Wall -Wextra -std=c11 ES.59_GestioneElencoCognomi.c -o ES.59_GestioneElencoCognomi.exe
```

**From the MSYS2 UCRT64 terminal:**

#### Compile using a variable

```
name="ES.59_GestioneElencoCognomi"
gcc -Wall -Wextra -std=c11 "$name.c" -o "$name.exe"
```

### Execution

**From the Visual Studio Code PowerShell terminal:**

```
./ES.59_GestioneElencoCognomi.exe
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
