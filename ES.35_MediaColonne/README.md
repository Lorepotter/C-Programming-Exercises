ES.35_MediaColonne

Descrizione:

Calcola la media dei valori positivi presenti in ciascuna colonna di una matrice.

Funzionamento del programma:

Genera una matrice 5×12 con valori casuali tra -20 e 80. Per ogni colonna somma soltanto gli elementi positivi e ne conta le occorrenze; divide la somma per il conteggio per ottenere la media.

Inputs richiesti all'utente:

Nessun input richiesto: gli elementi della matrice sono generati casualmente.

Outputs prodotti dal programma:

Per ogni colonna, la media dei valori positivi e il numero di valori considerati.

Concetti di programmazione applicati:

Matrici, cicli annidati, condizioni, accumulatori, contatori e media aritmetica.

File presenti nella cartella:

- ES.35_MediaColonne.c: codice sorgente in linguaggio C.
- ES.35_MediaColonne.exe: programma eseguibile per Windows.

Compilazione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
gcc -Wall -Wextra -std=c11 ES.35_MediaColonne.c -o ES.35_MediaColonne.exe
```

**Da terminale MSYS2 UCRT64:**

Comando con variabile:

```
nome="ES.35_MediaColonne"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


Esecuzione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
./ES.35_MediaColonne.exe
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
