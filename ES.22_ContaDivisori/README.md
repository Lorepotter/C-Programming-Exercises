ES.22_ContaDivisori

Descrizione:

Conta il numero di divisori di ciascuno di cinque numeri interi inseriti.

Funzionamento del programma:

Per ogni valore acquisito, controlla tutti i possibili divisori da 1 al numero stesso e incrementa un contatore quando la divisione ha resto zero. I valori non positivi vengono segnalati come non validi.

Inputs richiesti all'utente:

Cinque numeri interi, che devono essere positivi.

Outputs prodotti dal programma:

Per ciascun numero valido, il numero totale dei suoi divisori; in caso di input non valido, un messaggio di errore.

Concetti di programmazione applicati:

Cicli `for` annidati, operatore modulo, contatori e condizioni.

File presenti nella cartella:

- ES.22_ContaDivisori.c: codice sorgente in linguaggio C.
- ES.22_ContaDivisori.exe: programma eseguibile per Windows.

Compilazione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
gcc -Wall -Wextra -std=c11 ES.22_ContaDivisori.c -o ES.22_ContaDivisori.exe
```

**Da terminale MSYS2 UCRT64:**

Comando con variabile:

```
nome="ES.22_ContaDivisori"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


Esecuzione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
./ES.22_ContaDivisori.exe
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
