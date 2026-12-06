# ES.68_ConfrontoOreIntervallo
## Versione italiana

### Descrizione

Acquisisce dieci orari e conta quanti si trovano all'interno dell'intervallo definito dal primo e dall'ultimo orario inserito.

### Funzionamento del programma

Rappresenta gli orari con ore, minuti e secondi. Controlla la validità di ciascun valore, utilizza funzioni per confrontare due orari e determina quali dei dieci valori ricadono strettamente nell'intervallo; gestisce anche un intervallo che attraversa la mezzanotte.

### Inputs richiesti all'utente

Dieci orari nel formato `hh:mm:ss`, con ore tra 0 e 23, minuti e secondi tra 0 e 59.

### Outputs prodotti dal programma

L'intervallo di riferimento, il numero degli orari compresi e l'elenco degli orari che soddisfano la condizione; se non ce ne sono, un messaggio dedicato.

### Concetti di programmazione applicati

Strutture `struct`, array di strutture, funzioni, confronti tra campi, cicli, condizioni, validazione dell'input e gestione di intervalli circolari.

### File presenti nella cartella

- ES.68_ConfrontoOreIntervallo.c: codice sorgente in linguaggio C.
- ES.68_ConfrontoOreIntervallo.exe: programma eseguibile per Windows.

### Compilazione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
gcc -Wall -Wextra -std=c11 ES.68_ConfrontoOreIntervallo.c -o ES.68_ConfrontoOreIntervallo.exe
```

**Da terminale MSYS2 UCRT64:**

#### Comando con variabile

```
nome="ES.68_ConfrontoOreIntervallo"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


### Esecuzione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
./ES.68_ConfrontoOreIntervallo.exe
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

Esercizio di programmazione

---

## English version

### ES.68_ConfrontoOreIntervallo

### Description

Reads ten times and counts how many fall within the interval defined by the first and last entered times.

### Program operation

Represents times using hours, minutes and seconds. It validates each value, uses functions to compare two times and determines which of the ten values fall strictly within the interval; it also handles intervals crossing midnight.

### User input

Ten times in `hh:mm:ss` format, with hours from 0 to 23 and minutes and seconds from 0 to 59.

### Program output

The reference interval, the number of times within it and the list of matching times; a dedicated message is shown if there are none.

### Programming concepts applied

`struct` structures, arrays of structures, functions, field comparisons, loops, conditions, input validation and circular-interval handling.

### Files in this folder

- ES.68_ConfrontoOreIntervallo.c: C source code.
- ES.68_ConfrontoOreIntervallo.exe: Windows executable.

### Compilation

**From the Visual Studio Code PowerShell terminal:**

#### Compile using the file name

```
gcc -Wall -Wextra -std=c11 ES.68_ConfrontoOreIntervallo.c -o ES.68_ConfrontoOreIntervallo.exe
```

**From the MSYS2 UCRT64 terminal:**

#### Compile using a variable

```
name="ES.68_ConfrontoOreIntervallo"
gcc -Wall -Wextra -std=c11 "$name.c" -o "$name.exe"
```

### Execution

**From the Visual Studio Code PowerShell terminal:**

```
./ES.68_ConfrontoOreIntervallo.exe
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

Programming exercise
