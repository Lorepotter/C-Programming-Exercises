# ES.26_RicercaNumeriPrimi
## Versione italiana

### Descrizione

Genera e visualizza tutti i numeri primi compresi tra 2 e un limite massimo scelto dall'utente.

### Funzionamento del programma

Controlla che il limite sia compreso tra 2 e 1000. Esamina i numeri in ordine crescente e verifica la divisibilità utilizzando i numeri primi già trovati, memorizzandoli in un vettore.

### Inputs richiesti all'utente

Un limite massimo intero compreso tra 2 e 1000.

### Outputs prodotti dal programma

L'elenco dei numeri primi fino al limite e il numero totale di primi individuati, oppure un messaggio di errore.

### Concetti di programmazione applicati

Vettori, cicli annidati, operatore modulo, ricerca dei divisori, condizioni e validazione dell'input.

### File presenti nella cartella

- ES.26_RicercaNumeriPrimi.c: codice sorgente in linguaggio C.
- ES.26_RicercaNumeriPrimi.exe: programma eseguibile per Windows.

### Compilazione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
gcc -Wall -Wextra -std=c11 ES.26_RicercaNumeriPrimi.c -o ES.26_RicercaNumeriPrimi.exe
```

**Da terminale MSYS2 UCRT64:**

#### Comando con variabile

```
nome="ES.26_RicercaNumeriPrimi"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


### Esecuzione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
./ES.26_RicercaNumeriPrimi.exe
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

### ES.26_RicercaNumeriPrimi

### Description

Generates and displays all prime numbers from 2 up to a user-selected limit.

### Program operation

Checks that the limit is between 2 and 1000. It examines numbers in ascending order and tests divisibility using prime numbers already found and stored in an array.

### User input

One integer upper limit between 2 and 1000.

### Program output

The list of prime numbers up to the limit and the total number found, or an error message.

### Programming concepts applied

Arrays, nested loops, modulo operator, divisor search, conditions and input validation.

### Files in this folder

- ES.26_RicercaNumeriPrimi.c: C source code.
- ES.26_RicercaNumeriPrimi.exe: Windows executable.

### Compilation

**From the Visual Studio Code PowerShell terminal:**

#### Compile using the file name

```
gcc -Wall -Wextra -std=c11 ES.26_RicercaNumeriPrimi.c -o ES.26_RicercaNumeriPrimi.exe
```

**From the MSYS2 UCRT64 terminal:**

#### Compile using a variable

```
name="ES.26_RicercaNumeriPrimi"
gcc -Wall -Wextra -std=c11 "$name.c" -o "$name.exe"
```

### Execution

**From the Visual Studio Code PowerShell terminal:**

```
./ES.26_RicercaNumeriPrimi.exe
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
