ES.61_CalcoloPerimetroTriangolo

Descrizione:

Calcola il perimetro di un triangolo a partire dalle coordinate dei suoi tre vertici.

Funzionamento del programma:

Acquisisce le coordinate dei tre punti. Una funzione calcola la distanza euclidea tra due vertici consecutivi; il programma somma le tre lunghezze per ottenere il perimetro.

Inputs richiesti all'utente:

Le coordinate X e Y dei tre vertici del triangolo.

Outputs prodotti dal programma:

Le coordinate dei vertici, la lunghezza dei tre lati e il perimetro complessivo.

Concetti di programmazione applicati:

Strutture `struct`, array di strutture, funzioni, distanza euclidea, `sqrtf`, operazioni con numeri reali e ciclo `for`.

File presenti nella cartella:

- ES.61_CalcoloPerimetroTriangolo.c: codice sorgente in linguaggio C.
- ES.61_CalcoloPerimetroTriangolo.exe: programma eseguibile per Windows.

Compilazione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
gcc -Wall -Wextra -std=c11 ES.61_CalcoloPerimetroTriangolo.c -o ES.61_CalcoloPerimetroTriangolo.exe
```

**Da terminale MSYS2 UCRT64:**

Comando con variabile:

```
nome="ES.61_CalcoloPerimetroTriangolo"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


Esecuzione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
./ES.61_CalcoloPerimetroTriangolo.exe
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
