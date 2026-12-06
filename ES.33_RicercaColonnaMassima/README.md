ES.33_RicercaColonnaMassima

Descrizione:

Genera una matrice e individua la colonna che contiene il maggior numero di valori positivi.

Funzionamento del programma:

Riempie una matrice 3×5 con numeri casuali tra -60 e 60. Conta i valori positivi di ogni colonna, conserva la colonna con il conteggio maggiore e ne stampa gli elementi.

Inputs richiesti all'utente:

Nessun input richiesto: gli elementi della matrice sono generati casualmente.

Outputs prodotti dal programma:

La matrice generata, la colonna con più valori positivi, il relativo conteggio e gli elementi della colonna.

Concetti di programmazione applicati:

Matrici, cicli annidati, conteggi, confronti, generazione casuale e ricerca del massimo.

File presenti nella cartella:

- ES.33_RicercaColonnaMassima.c: codice sorgente in linguaggio C.
- ES.33_RicercaColonnaMassima.exe: programma eseguibile per Windows.

Compilazione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
gcc -Wall -Wextra -std=c11 ES.33_RicercaColonnaMassima.c -o ES.33_RicercaColonnaMassima.exe
```

**Da terminale MSYS2 UCRT64:**

Comando con variabile:

```
nome="ES.33_RicercaColonnaMassima"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


Esecuzione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
./ES.33_RicercaColonnaMassima.exe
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
