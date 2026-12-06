ES.38_ProdottoScalareMatriceVettore

Descrizione:

Calcola il prodotto scalare tra ciascuna riga di una matrice e un vettore inserito dall'utente.

Funzionamento del programma:

Genera una matrice 4×5 con valori casuali. Acquisisce cinque elementi per il vettore e, per ogni riga, moltiplica gli elementi corrispondenti e ne somma i prodotti.

Inputs richiesti all'utente:

Cinque numeri interi che costituiscono il vettore.

Outputs prodotti dal programma:

La matrice generata, il vettore inserito e il prodotto scalare calcolato per ciascuna riga.

Concetti di programmazione applicati:

Matrici, vettori, cicli annidati, prodotto scalare, accumulatori e generazione casuale.

File presenti nella cartella:

- ES.38_ProdottoScalareMatriceVettore.c: codice sorgente in linguaggio C.
- ES.38_ProdottoScalareMatriceVettore.exe: programma eseguibile per Windows.

Compilazione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
gcc -Wall -Wextra -std=c11 ES.38_ProdottoScalareMatriceVettore.c -o ES.38_ProdottoScalareMatriceVettore.exe
```

**Da terminale MSYS2 UCRT64:**

Comando con variabile:

```
nome="ES.38_ProdottoScalareMatriceVettore"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


Esecuzione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
./ES.38_ProdottoScalareMatriceVettore.exe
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
