ES.30_TrasposizioneMatrice

Descrizione:

Genera una matrice di numeri interi e ne visualizza la matrice trasposta.

Funzionamento del programma:

Riempie una matrice di 5 righe e 9 colonne con valori casuali da 3 a 8. Visualizza prima la matrice originale e poi scambia, nella stampa, il ruolo di righe e colonne.

Inputs richiesti all'utente:

Nessun input richiesto: gli elementi sono generati casualmente.

Outputs prodotti dal programma:

La matrice originale 5×9 e la sua trasposta 9×5.

Concetti di programmazione applicati:

Matrici, indici di riga e colonna, cicli `for` annidati, generazione casuale e accesso agli elementi.

File presenti nella cartella:

- ES.30_TrasposizioneMatrice.c: codice sorgente in linguaggio C.
- ES.30_TrasposizioneMatrice.exe: programma eseguibile per Windows.

Compilazione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
gcc -Wall -Wextra -std=c11 ES.30_TrasposizioneMatrice.c -o ES.30_TrasposizioneMatrice.exe
```

**Da terminale MSYS2 UCRT64:**

Comando con variabile:

```
nome="ES.30_TrasposizioneMatrice"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


Esecuzione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
./ES.30_TrasposizioneMatrice.exe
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
