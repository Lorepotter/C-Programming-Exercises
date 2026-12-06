ES.10_NumeroMinimo

Descrizione:

Individua il valore minimo tra i numeri interi positivi inseriti dall'utente.

Funzionamento del programma:

Acquisisce una sequenza di numeri e termina quando viene inserito un valore non positivo. Aggiorna il minimo ogni volta che incontra un valore positivo più piccolo del precedente.

Inputs richiesti all'utente:

Una sequenza di numeri interi; un valore minore o uguale a zero termina l'inserimento.

Outputs prodotti dal programma:

Il minimo dei valori positivi inseriti oppure un messaggio se non è stato inserito alcun numero positivo.

Concetti di programmazione applicati:

Ciclo `do-while`, condizioni, confronto, variabile sentinella e inizializzazione del minimo.

File presenti nella cartella:

- ES.10_NumeroMinimo.c: codice sorgente in linguaggio C.
- ES.10_NumeroMinimo.exe: programma eseguibile per Windows.

Compilazione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
gcc -Wall -Wextra -std=c11 ES.10_NumeroMinimo.c -o ES.10_NumeroMinimo.exe
```

**Da terminale MSYS2 UCRT64:**

Comando con variabile:

```
nome="ES.10_NumeroMinimo"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


Esecuzione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
./ES.10_NumeroMinimo.exe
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
