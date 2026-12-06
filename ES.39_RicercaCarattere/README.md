ES.39_RicercaCarattere

Descrizione:

Ricerca tutte le occorrenze di un carattere all'interno di una parola.

Funzionamento del programma:

Acquisisce una parola e il carattere da cercare. Scorre la stringa fino al terminatore, stampa la posizione di ogni corrispondenza e incrementa il conteggio.

Inputs richiesti all'utente:

Una parola di massimo 49 caratteri e il carattere da ricercare.

Outputs prodotti dal programma:

Le posizioni in cui compare il carattere, il numero totale di occorrenze oppure un messaggio se non è presente.

Concetti di programmazione applicati:

Stringhe, array di caratteri, terminatore `\0`, ciclo `for`, confronti e contatori.

File presenti nella cartella:

- ES.39_RicercaCarattere.c: codice sorgente in linguaggio C.
- ES.39_RicercaCarattere.exe: programma eseguibile per Windows.

Compilazione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
gcc -Wall -Wextra -std=c11 ES.39_RicercaCarattere.c -o ES.39_RicercaCarattere.exe
```

**Da terminale MSYS2 UCRT64:**

Comando con variabile:

```
nome="ES.39_RicercaCarattere"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


Esecuzione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
./ES.39_RicercaCarattere.exe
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
