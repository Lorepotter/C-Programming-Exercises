ES.16_CalcoloMCM

Descrizione:

Calcola il minimo comune multiplo di due numeri interi positivi.

Funzionamento del programma:

Determina il maggiore tra i due numeri e controlla i valori dall'alto verso il basso, verificando quali siano divisibili per entrambi; conserva il minimo comune multiplo individuato.

Inputs richiesti all'utente:

Due numeri interi positivi.

Outputs prodotti dal programma:

Il minimo comune multiplo dei due numeri oppure un messaggio di errore se uno dei valori non è positivo.

Concetti di programmazione applicati:

Ciclo `for`, operatore modulo, condizioni, confronti e ricerca di multipli comuni.

File presenti nella cartella:

- ES.16_CalcoloMCM.c: codice sorgente in linguaggio C.
- ES.16_CalcoloMCM.exe: programma eseguibile per Windows.

Compilazione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
gcc -Wall -Wextra -std=c11 ES.16_CalcoloMCM.c -o ES.16_CalcoloMCM.exe
```

**Da terminale MSYS2 UCRT64:**

Comando con variabile:

```
nome="ES.16_CalcoloMCM"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


Esecuzione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
./ES.16_CalcoloMCM.exe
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
