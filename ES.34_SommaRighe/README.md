ES.34_SommaRighe

Descrizione:

Genera una matrice di numeri interi e calcola la somma degli elementi di ogni riga.

Funzionamento del programma:

Riempie una matrice 5×12 con valori casuali compresi tra -40 e 40. Per ogni riga azzera un accumulatore e somma tutti gli elementi della riga.

Inputs richiesti all'utente:

Nessun input richiesto: la matrice viene generata casualmente.

Outputs prodotti dal programma:

La matrice generata e la somma degli elementi di ciascuna riga.

Concetti di programmazione applicati:

Matrici, cicli `for` annidati, accumulatore, generazione casuale e accesso per riga.

File presenti nella cartella:

- ES.34_SommaRighe.c: codice sorgente in linguaggio C.
- ES.34_SommaRighe.exe: programma eseguibile per Windows.

Compilazione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
gcc -Wall -Wextra -std=c11 ES.34_SommaRighe.c -o ES.34_SommaRighe.exe
```

**Da terminale MSYS2 UCRT64:**

Comando con variabile:

```
nome="ES.34_SommaRighe"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


Esecuzione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
./ES.34_SommaRighe.exe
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
