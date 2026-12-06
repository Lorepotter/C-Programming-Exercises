ES.54_SommaRigheMatrice

Descrizione:

Genera una matrice di numeri interi e calcola la somma degli elementi di ogni riga.

Funzionamento del programma:

Riempie una matrice 10×12 con valori casuali compresi tra -50 e 50. Una funzione riceve una riga e ne calcola la somma, restituendo il totale.

Inputs richiesti all'utente:

Nessun input richiesto: gli elementi sono generati casualmente.

Outputs prodotti dal programma:

La matrice generata e la somma di ciascuna riga.

Concetti di programmazione applicati:

Matrici, funzioni, vettori passati come parametri, puntatori, cicli e accumulatori.

File presenti nella cartella:

- ES.54_SommaRigheMatrice.c: codice sorgente in linguaggio C.
- ES.54_SommaRigheMatrice.exe: programma eseguibile per Windows.

Compilazione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
gcc -Wall -Wextra -std=c11 ES.54_SommaRigheMatrice.c -o ES.54_SommaRigheMatrice.exe
```

**Da terminale MSYS2 UCRT64:**

Comando con variabile:

```
nome="ES.54_SommaRigheMatrice"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


Esecuzione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
./ES.54_SommaRigheMatrice.exe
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
