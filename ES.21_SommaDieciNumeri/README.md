# ES.21_SommaDieciNumeri
## Versione italiana

### Descrizione

Calcola la somma di dieci numeri interi positivi inseriti dall'utente.

### Funzionamento del programma

Acquisisce i valori uno alla volta. I numeri non positivi vengono rifiutati e non incrementano il conteggio; il ciclo termina dopo aver raccolto dieci valori validi.

### Inputs richiesti all'utente

Dieci numeri interi positivi; gli eventuali valori non positivi vengono richiesti nuovamente.

### Outputs prodotti dal programma

La somma dei dieci numeri validi inseriti.

### Concetti di programmazione applicati

Ciclo `do-while`, contatore, accumulatore, istruzione `continue` e condizioni.

### File presenti nella cartella

- ES.21_SommaDieciNumeri.c: codice sorgente in linguaggio C.
- ES.21_SommaDieciNumeri.exe: programma eseguibile per Windows.

### Compilazione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
gcc -Wall -Wextra -std=c11 ES.21_SommaDieciNumeri.c -o ES.21_SommaDieciNumeri.exe
```

**Da terminale MSYS2 UCRT64:**

#### Comando con variabile

```
nome="ES.21_SommaDieciNumeri"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


### Esecuzione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
./ES.21_SommaDieciNumeri.exe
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

### ES.21_SommaDieciNumeri

### Description

Calculates the sum of ten positive integers entered by the user.

### Program operation

Reads values one at a time. Non-positive numbers are rejected and do not increase the count; the loop ends after ten valid values have been collected.

### User input

Ten positive integers; non-positive values are requested again.

### Program output

The sum of the ten valid numbers entered.

### Programming concepts applied

`do-while` loop, counter, accumulator, `continue` statement and conditions.

### Files in this folder

- ES.21_SommaDieciNumeri.c: C source code.
- ES.21_SommaDieciNumeri.exe: Windows executable.

### Compilation

**From the Visual Studio Code PowerShell terminal:**

#### Compile using the file name

```
gcc -Wall -Wextra -std=c11 ES.21_SommaDieciNumeri.c -o ES.21_SommaDieciNumeri.exe
```

**From the MSYS2 UCRT64 terminal:**

#### Compile using a variable

```
name="ES.21_SommaDieciNumeri"
gcc -Wall -Wextra -std=c11 "$name.c" -o "$name.exe"
```

### Execution

**From the Visual Studio Code PowerShell terminal:**

```
./ES.21_SommaDieciNumeri.exe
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
