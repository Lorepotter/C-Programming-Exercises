ES.31_CalcoloMCD

Descrizione:

Calcola il massimo comune divisore di due numeri interi positivi.

Funzionamento del programma:

Dopo aver verificato che entrambi i valori siano positivi, applica l'algoritmo per sottrazioni successive: sottrae il numero più piccolo da quello più grande finché i due valori coincidono.

Inputs richiesti all'utente:

Due numeri interi positivi.

Outputs prodotti dal programma:

Il massimo comune divisore dei due numeri oppure un messaggio di errore.

Concetti di programmazione applicati:

Ciclo `while`, condizioni, confronti, sottrazioni successive e algoritmo del MCD.

File presenti nella cartella:

- ES.31_CalcoloMCD.c: codice sorgente in linguaggio C.
- ES.31_CalcoloMCD.exe: programma eseguibile per Windows.

Compilazione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
gcc -Wall -Wextra -std=c11 ES.31_CalcoloMCD.c -o ES.31_CalcoloMCD.exe
```

**Da terminale MSYS2 UCRT64:**

Comando con variabile:

```
nome="ES.31_CalcoloMCD"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


Esecuzione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
./ES.31_CalcoloMCD.exe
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
