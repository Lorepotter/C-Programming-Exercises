# ES.52_RicercaNumeriPrimiInferioreSuperiorePuntatori
## Versione italiana

### Descrizione

Genera dieci numeri casuali e ricerca per ciascuno il numero primo inferiore e quello superiore più vicini.

### Funzionamento del programma

Genera valori tra 10 e 100. Una funzione verifica la primalità; un'altra cerca in entrambe le direzioni i primi numeri primi e restituisce i risultati tramite parametri puntatore.

### Inputs richiesti all'utente

Nessun input richiesto: i numeri sono generati casualmente.

### Outputs prodotti dal programma

I numeri generati e, per ciascuno, il primo inferiore e il primo superiore.

### Concetti di programmazione applicati

Vettori, funzioni, puntatori, parametri di output, generazione casuale, cicli e verifica dei numeri primi.

### File presenti nella cartella

- ES.52_RicercaNumeriPrimiInferioreSuperiorePuntatori.c: codice sorgente in linguaggio C.
- ES.52_RicercaNumeriPrimiInferioreSuperiorePuntatori.exe: programma eseguibile per Windows.

### Compilazione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
gcc -Wall -Wextra -std=c11 ES.52_RicercaNumeriPrimiInferioreSuperiorePuntatori.c -o ES.52_RicercaNumeriPrimiInferioreSuperiorePuntatori.exe
```

**Da terminale MSYS2 UCRT64:**

#### Comando con variabile

```
nome="ES.52_RicercaNumeriPrimiInferioreSuperiorePuntatori"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


### Esecuzione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
./ES.52_RicercaNumeriPrimiInferioreSuperiorePuntatori.exe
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

### ES.52_RicercaNumeriPrimiInferioreSuperiorePuntatori

### Description

Generates ten random numbers and finds the nearest lower and higher prime number for each one.

### Program operation

Generates values from 10 to 100. One function checks primality; another searches in both directions for the nearest primes and returns the results through pointer parameters.

### User input

No input required: numbers are generated randomly.

### Program output

The generated numbers and, for each one, the nearest lower and higher prime numbers.

### Programming concepts applied

Arrays, functions, pointers, output parameters, random generation, loops and prime-number testing.

### Files in this folder

- ES.52_RicercaNumeriPrimiInferioreSuperiorePuntatori.c: C source code.
- ES.52_RicercaNumeriPrimiInferioreSuperiorePuntatori.exe: Windows executable.

### Compilation

**From the Visual Studio Code PowerShell terminal:**

#### Compile using the file name

```
gcc -Wall -Wextra -std=c11 ES.52_RicercaNumeriPrimiInferioreSuperiorePuntatori.c -o ES.52_RicercaNumeriPrimiInferioreSuperiorePuntatori.exe
```

**From the MSYS2 UCRT64 terminal:**

#### Compile using a variable

```
name="ES.52_RicercaNumeriPrimiInferioreSuperiorePuntatori"
gcc -Wall -Wextra -std=c11 "$name.c" -o "$name.exe"
```

### Execution

**From the Visual Studio Code PowerShell terminal:**

```
./ES.52_RicercaNumeriPrimiInferioreSuperiorePuntatori.exe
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
