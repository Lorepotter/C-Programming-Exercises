ES.4_QuozienteResto

Descrizione:

Calcola il quoziente intero e il resto della divisione tra due numeri interi.

Funzionamento del programma:

Acquisisce numeratore e denominatore, verifica che il denominatore sia diverso da zero e, in caso affermativo, esegue divisione intera e modulo.

Inputs richiesti all'utente:

Un numeratore e un denominatore interi.

Outputs prodotti dal programma:

Il quoziente intero e il resto, oppure un messaggio di errore se il denominatore è zero.

Concetti di programmazione applicati:

Variabili intere, operatori `/` e `%`, condizione `if-else` e controllo della divisione per zero.

File presenti nella cartella:

- ES.4_QuozienteResto.c: codice sorgente in linguaggio C.
- ES.4_QuozienteResto.exe: programma eseguibile per Windows.

Compilazione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
gcc -Wall -Wextra -std=c11 ES.4_QuozienteResto.c -o ES.4_QuozienteResto.exe
```

**Da terminale MSYS2 UCRT64:**

Comando con variabile:

```
nome="ES.4_QuozienteResto"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


Esecuzione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
./ES.4_QuozienteResto.exe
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
