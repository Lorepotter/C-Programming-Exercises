ES.9_ContaCifre

Descrizione:

Conta il numero di cifre che compongono un numero intero.

Funzionamento del programma:

Divide ripetutamente il numero per 10 e incrementa un contatore a ogni iterazione, fino a quando il valore diventa zero. Il ciclo `do-while` esegue almeno un conteggio.

Inputs richiesti all'utente:

Un numero intero.

Outputs prodotti dal programma:

Il numero di cifre conteggiate.

Concetti di programmazione applicati:

Ciclo `do-while`, divisione intera, contatore e operazioni aritmetiche.

File presenti nella cartella:

- ES.9_ContaCifre.c: codice sorgente in linguaggio C.
- ES.9_ContaCifre.exe: programma eseguibile per Windows.

Compilazione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
gcc -Wall -Wextra -std=c11 ES.9_ContaCifre.c -o ES.9_ContaCifre.exe
```

**Da terminale MSYS2 UCRT64:**

Comando con variabile:

```
nome="ES.9_ContaCifre"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


Esecuzione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
./ES.9_ContaCifre.exe
```

**Da terminale MSYS2 UCRT64:**

Comando con variabile:

```
./"$nome.exe"
```

Ambiente di sviluppo:

- Visual Studio Code
- GCC tramite MSYS2 UCRT64
- Standard C11
- Windows

Categoria:

Esercitazione
