ES.57_GestioneVettoreOrdinato

Descrizione:

Gestisce un vettore ordinato di numeri reali, eliminando un valore richiesto dall'utente.

Funzionamento del programma:

Genera dieci numeri reali distinti e li inserisce in ordine crescente. Acquisisce poi il valore da eliminare, lo cerca nel vettore e, se presente, compatta il vettore spostando a sinistra gli elementi successivi.

Inputs richiesti all'utente:

Un numero reale da cercare ed eventualmente eliminare dal vettore.

Outputs prodotti dal programma:

Il vettore iniziale, l'esito della ricerca e dell'eliminazione, il vettore aggiornato e il numero di elementi rimasti.

Concetti di programmazione applicati:

Vettori, funzioni, ricerca sequenziale, inserimento ordinato, cancellazione, spostamento degli elementi e gestione della dimensione logica.

File presenti nella cartella:

- ES.57_GestioneVettoreOrdinato.c: codice sorgente in linguaggio C.
- ES.57_GestioneVettoreOrdinato.exe: programma eseguibile per Windows.

Compilazione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
gcc -Wall -Wextra -std=c11 ES.57_GestioneVettoreOrdinato.c -o ES.57_GestioneVettoreOrdinato.exe
```

**Da terminale MSYS2 UCRT64:**

Comando con variabile:

```
nome="ES.57_GestioneVettoreOrdinato"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


Esecuzione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
./ES.57_GestioneVettoreOrdinato.exe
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
