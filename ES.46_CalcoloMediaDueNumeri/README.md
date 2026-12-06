ES.46_CalcoloMediaDueNumeri

Descrizione:

Calcola la media aritmetica di due numeri reali e ne determina il segno.

Funzionamento del programma:

Passa i due valori a una funzione che ne calcola la somma e la divide per due. Il programma verifica poi se la media ottenuta è positiva, negativa o nulla.

Inputs richiesti all'utente:

Due numeri reali.

Outputs prodotti dal programma:

La media aritmetica con due cifre decimali e un messaggio che ne indica il segno.

Concetti di programmazione applicati:

Funzioni, parametri, valore di ritorno, tipo `float`, operazioni aritmetiche e condizioni.

File presenti nella cartella:

- ES.46_CalcoloMediaDueNumeri.c: codice sorgente in linguaggio C.
- ES.46_CalcoloMediaDueNumeri.exe: programma eseguibile per Windows.

Compilazione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
gcc -Wall -Wextra -std=c11 ES.46_CalcoloMediaDueNumeri.c -o ES.46_CalcoloMediaDueNumeri.exe
```

**Da terminale MSYS2 UCRT64:**

Comando con variabile:

```
nome="ES.46_CalcoloMediaDueNumeri"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


Esecuzione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
./ES.46_CalcoloMediaDueNumeri.exe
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
