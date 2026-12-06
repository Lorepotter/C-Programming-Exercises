# ES.53_DivisionePerSommePuntatori
## Versione italiana

### Descrizione

Calcola quoziente e resto di dieci divisioni utilizzando somme ripetute.

### Funzionamento del programma

Genera un vettore di dieci numeri casuali da 0 a 50 e richiede un divisore positivo. Per ogni elemento calcola il quoziente sommando ripetutamente il divisore e ricava il resto per differenza; la funzione restituisce i risultati tramite puntatori.

### Inputs richiesti all'utente

Un divisore intero maggiore di zero.

### Outputs prodotti dal programma

Il vettore generato e il quoziente con il resto della divisione di ciascun elemento per il divisore.

### Concetti di programmazione applicati

Vettori, funzioni, puntatori, parametri di output, cicli `while`, somme ripetute e validazione dell'input.

### File presenti nella cartella

- ES.53_DivisionePerSommePuntatori.c: codice sorgente in linguaggio C.
- ES.53_DivisionePerSommePuntatori.exe: programma eseguibile per Windows.

### Compilazione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
gcc -Wall -Wextra -std=c11 ES.53_DivisionePerSommePuntatori.c -o ES.53_DivisionePerSommePuntatori.exe
```

**Da terminale MSYS2 UCRT64:**

#### Comando con variabile

```
nome="ES.53_DivisionePerSommePuntatori"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


### Esecuzione

**Da terminale PowerShell di Visual Studio Code:**

#### Comando con il nome del file

```
./ES.53_DivisionePerSommePuntatori.exe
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

### ES.53_DivisionePerSommePuntatori

### Description

Calculates the quotient and remainder of ten divisions using repeated addition.

### Program operation

Generates an array of ten random numbers from 0 to 50 and requests a positive divisor. For each element, it calculates the quotient by repeatedly adding the divisor and obtains the remainder by subtraction; the function returns results through pointers.

### User input

One integer divisor greater than zero.

### Program output

The generated array and the quotient and remainder of each element divided by the divisor.

### Programming concepts applied

Arrays, functions, pointers, output parameters, `while` loops, repeated addition and input validation.

### Files in this folder

- ES.53_DivisionePerSommePuntatori.c: C source code.
- ES.53_DivisionePerSommePuntatori.exe: Windows executable.

### Compilation

**From the Visual Studio Code PowerShell terminal:**

#### Compile using the file name

```
gcc -Wall -Wextra -std=c11 ES.53_DivisionePerSommePuntatori.c -o ES.53_DivisionePerSommePuntatori.exe
```

**From the MSYS2 UCRT64 terminal:**

#### Compile using a variable

```
name="ES.53_DivisionePerSommePuntatori"
gcc -Wall -Wextra -std=c11 "$name.c" -o "$name.exe"
```

### Execution

**From the Visual Studio Code PowerShell terminal:**

```
./ES.53_DivisionePerSommePuntatori.exe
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
