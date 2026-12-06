ES.24_StampaSequenzaInversa

Descrizione:

Memorizza una sequenza di numeri interi e la visualizza in ordine inverso.

Funzionamento del programma:

Acquisisce i valori in un vettore fino all'inserimento di zero o al raggiungimento della capacità massima. Stampa poi gli elementi memorizzati partendo dall'ultimo inserito.

Inputs richiesti all'utente:

Una sequenza di numeri interi; zero termina l'inserimento. Il vettore può contenere al massimo 50 valori.

Outputs prodotti dal programma:

La sequenza dei numeri inseriti in ordine inverso e un avviso se viene raggiunta la capacità massima.

Concetti di programmazione applicati:

Vettori, indicizzazione, cicli `while` e `for`, contatore e valore sentinella.

File presenti nella cartella:

- ES.24_StampaSequenzaInversa.c: codice sorgente in linguaggio C.
- ES.24_StampaSequenzaInversa.exe: programma eseguibile per Windows.

Compilazione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
gcc -Wall -Wextra -std=c11 ES.24_StampaSequenzaInversa.c -o ES.24_StampaSequenzaInversa.exe
```

**Da terminale MSYS2 UCRT64:**

Comando con variabile:

```
nome="ES.24_StampaSequenzaInversa"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


Esecuzione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
./ES.24_StampaSequenzaInversa.exe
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
