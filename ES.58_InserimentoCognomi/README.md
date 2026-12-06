ES.58_InserimentoCognomi

Descrizione:

Acquisisce e memorizza un elenco di cognomi fino al comando di terminazione.

Funzionamento del programma:

Legge i cognomi uno alla volta e li memorizza in un array di stringhe. L'inserimento termina quando viene digitato `fine`, `Fine` o `FINE`, oppure quando viene raggiunta la capacità massima di 50 elementi.

Inputs richiesti all'utente:

Una sequenza di cognomi, ciascuno lungo al massimo 29 caratteri; una delle forme di `fine` termina l'inserimento.

Outputs prodotti dal programma:

Il numero dei cognomi acquisiti e l'elenco dei cognomi memorizzati.

Concetti di programmazione applicati:

Array bidimensionali di caratteri, stringhe, `strcmp`, `strcpy`, funzioni, parametri e gestione di un elenco.

File presenti nella cartella:

- ES.58_InserimentoCognomi.c: codice sorgente in linguaggio C.
- ES.58_InserimentoCognomi.exe: programma eseguibile per Windows.

Compilazione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
gcc -Wall -Wextra -std=c11 ES.58_InserimentoCognomi.c -o ES.58_InserimentoCognomi.exe
```

**Da terminale MSYS2 UCRT64:**

Comando con variabile:

```
nome="ES.58_InserimentoCognomi"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


Esecuzione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
./ES.58_InserimentoCognomi.exe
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
