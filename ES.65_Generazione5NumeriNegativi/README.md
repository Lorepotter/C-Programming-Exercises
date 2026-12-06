ES.65_Generazione5NumeriNegativi

Descrizione:

Genera numeri interi casuali e visualizza i primi cinque valori negativi estratti.

Funzionamento del programma:

Inizializza il generatore casuale e continua a estrarre numeri compresi tra -100 e 100. Quando trova un valore negativo lo stampa; cinque indicatori impediscono di conteggiare più di cinque valori e terminano il ciclo al quinto.

Inputs richiesti all'utente:

Nessun input richiesto: i valori sono generati casualmente.

Outputs prodotti dal programma:

I primi cinque numeri negativi estratti, nell'ordine in cui vengono generati.

Concetti di programmazione applicati:

Funzioni per la generazione casuale, ciclo `do-while`, condizioni, contatori/indicatori e uso di `srand` e `rand`.

File presenti nella cartella:

- ES.65_Generazione5NumeriNegativi.c: codice sorgente in linguaggio C.
- ES.65_Generazione5NumeriNegativi.exe: programma eseguibile per Windows.

Compilazione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
gcc -Wall -Wextra -std=c11 ES.65_Generazione5NumeriNegativi.c -o ES.65_Generazione5NumeriNegativi.exe
```

**Da terminale MSYS2 UCRT64:**

Comando con variabile:

```
nome="ES.65_Generazione5NumeriNegativi"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


Esecuzione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
./ES.65_Generazione5NumeriNegativi.exe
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

Esercizio di programmazione
