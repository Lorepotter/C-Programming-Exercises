ES.26_RicercaNumeriPrimi

Descrizione:

Genera e visualizza tutti i numeri primi compresi tra 2 e un limite massimo scelto dall'utente.

Funzionamento del programma:

Controlla che il limite sia compreso tra 2 e 1000. Esamina i numeri in ordine crescente e verifica la divisibilità utilizzando i numeri primi già trovati, memorizzandoli in un vettore.

Inputs richiesti all'utente:

Un limite massimo intero compreso tra 2 e 1000.

Outputs prodotti dal programma:

L'elenco dei numeri primi fino al limite e il numero totale di primi individuati, oppure un messaggio di errore.

Concetti di programmazione applicati:

Vettori, cicli annidati, operatore modulo, ricerca dei divisori, condizioni e validazione dell'input.

File presenti nella cartella:

- ES.26_RicercaNumeriPrimi.c: codice sorgente in linguaggio C.
- ES.26_RicercaNumeriPrimi.exe: programma eseguibile per Windows.

Compilazione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
gcc -Wall -Wextra -std=c11 ES.26_RicercaNumeriPrimi.c -o ES.26_RicercaNumeriPrimi.exe
```

**Da terminale MSYS2 UCRT64:**

Comando con variabile:

```
nome="ES.26_RicercaNumeriPrimi"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


Esecuzione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
./ES.26_RicercaNumeriPrimi.exe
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
