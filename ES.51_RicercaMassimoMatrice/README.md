ES.51_RicercaMassimoMatrice

Descrizione:

Genera una matrice di numeri interi casuali e individua il valore massimo presente.

Funzionamento del programma:

Riempie una matrice 10×20 con valori casuali tra 10 e 100. Una funzione attraversa tutte le righe e le colonne per determinare il massimo.

Inputs richiesti all'utente:

Nessun input richiesto: gli elementi sono generati casualmente.

Outputs prodotti dal programma:

La matrice generata e il valore massimo contenuto al suo interno.

Concetti di programmazione applicati:

Matrici, funzioni, parametri, puntatori a righe, qualificatore `const`, cicli annidati e generazione casuale.

File presenti nella cartella:

- ES.51_RicercaMassimoMatrice.c: codice sorgente in linguaggio C.
- ES.51_RicercaMassimoMatrice.exe: programma eseguibile per Windows.

Compilazione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
gcc -Wall -Wextra -std=c11 ES.51_RicercaMassimoMatrice.c -o ES.51_RicercaMassimoMatrice.exe
```

**Da terminale MSYS2 UCRT64:**

Comando con variabile:

```
nome="ES.51_RicercaMassimoMatrice"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


Esecuzione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
./ES.51_RicercaMassimoMatrice.exe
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
