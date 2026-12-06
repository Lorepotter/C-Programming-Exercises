# ES.47_RicercaNumeriPrimiInferioreSuperiore
## Versione italiana

### Descrizione

Genera dieci numeri casuali e individua per ciascuno il numero primo immediatamente inferiore e quello immediatamente superiore.

### Funzionamento del programma

Genera valori compresi tra 10 e 100. Due funzioni cercano rispettivamente verso il basso e verso l'alto il primo numero primo; una terza funzione verifica se un valore è primo.

### Inputs richiesti all'utente

Nessun input richiesto: i numeri sono generati casualmente.

### Outputs prodotti dal programma

I dieci numeri generati e, per ciascuno, il numero primo inferiore e quello superiore.

### Concetti di programmazione applicati

Funzioni, parametri e valori di ritorno, vettori, generazione casuale, cicli e verifica della primalità.

### File presenti nella cartella

- ES.47_RicercaNumeriPrimiInferioreSuperiore.c: codice sorgente in linguaggio C.
- ES.47_RicercaNumeriPrimiInferioreSuperiore.exe: programma eseguibile per Windows.

### Compilazione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
gcc -Wall -Wextra -std=c11 ES.47_RicercaNumeriPrimiInferioreSuperiore.c -o ES.47_RicercaNumeriPrimiInferioreSuperiore.exe
```

**Da terminale MSYS2 UCRT64:**

#### Comando con variabile

```
nome="ES.47_RicercaNumeriPrimiInferioreSuperiore"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


### Esecuzione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
./ES.47_RicercaNumeriPrimiInferioreSuperiore.exe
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

### ES.47_RicercaNumeriPrimiInferioreSuperiore

### Description

Generates ten random numbers and finds the nearest lower and higher prime number for each one.

### Program operation

Generates values from 10 to 100. Two functions search downwards and upwards for the nearest prime; a third function checks whether a value is prime.

### User input

No input required: numbers are generated randomly.

### Program output

The ten generated numbers and, for each one, the lower and higher prime numbers.

### Programming concepts applied

Functions, parameters and return values, arrays, random generation, loops and primality testing.

### Files in this folder

- ES.47_RicercaNumeriPrimiInferioreSuperiore.c: C source code.
- ES.47_RicercaNumeriPrimiInferioreSuperiore.exe: Windows executable.

### Compilation

**From the Visual Studio Code PowerShell terminal:**

#### Compile using the file name

```
gcc -Wall -Wextra -std=c11 ES.47_RicercaNumeriPrimiInferioreSuperiore.c -o ES.47_RicercaNumeriPrimiInferioreSuperiore.exe
```

**From the MSYS2 UCRT64 terminal:**

#### Compile using a variable

```
name="ES.47_RicercaNumeriPrimiInferioreSuperiore"
gcc -Wall -Wextra -std=c11 "$name.c" -o "$name.exe"
```

### Execution

**From the Visual Studio Code PowerShell terminal:**

```
./ES.47_RicercaNumeriPrimiInferioreSuperiore.exe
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
