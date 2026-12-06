ES.28_ContaDivisoriCinqueNumeri

Descrizione:

Conta il numero di divisori di ciascuno di cinque numeri interi positivi.

Funzionamento del programma:

Acquisisce cinque valori, ripetendo la richiesta finché ciascuno non è positivo. Per ogni numero prova tutti i valori da 1 al numero stesso e conta i divisori esatti.

Inputs richiesti all'utente:

Cinque numeri interi positivi.

Outputs prodotti dal programma:

Il numero di divisori di ciascun valore inserito.

Concetti di programmazione applicati:

Vettori, cicli `for` annidati, operatore modulo, contatori e controllo dell'input.

File presenti nella cartella:

- ES.28_ContaDivisoriCinqueNumeri.c: codice sorgente in linguaggio C.
- ES.28_ContaDivisoriCinqueNumeri.exe: programma eseguibile per Windows.

Compilazione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
gcc -Wall -Wextra -std=c11 ES.28_ContaDivisoriCinqueNumeri.c -o ES.28_ContaDivisoriCinqueNumeri.exe
```

**Da terminale MSYS2 UCRT64:**

Comando con variabile:

```
nome="ES.28_ContaDivisoriCinqueNumeri"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


Esecuzione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
./ES.28_ContaDivisoriCinqueNumeri.exe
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
