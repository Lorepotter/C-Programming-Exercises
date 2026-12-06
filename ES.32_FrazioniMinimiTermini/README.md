ES.32_FrazioniMinimiTermini

Descrizione:

Somma due frazioni e riduce il risultato ai minimi termini.

Funzionamento del programma:

Acquisisce numeratori e denominatori, controllando che questi ultimi siano diversi da zero. Calcola la frazione somma mediante il denominatore comune, normalizza il segno e cerca il massimo divisore comune per semplificarla.

Inputs richiesti all'utente:

I numeratori e i denominatori di due frazioni; entrambi i denominatori devono essere diversi da zero.

Outputs prodotti dal programma:

Le due frazioni originali, la somma non ridotta e la frazione equivalente ai minimi termini.

Concetti di programmazione applicati:

Variabili intere, formule sulle frazioni, cicli `for`, operatore modulo, ricerca del MCD e gestione del segno.

File presenti nella cartella:

- ES.32_FrazioniMinimiTermini.c: codice sorgente in linguaggio C.
- ES.32_FrazioniMinimiTermini.exe: programma eseguibile per Windows.

Compilazione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
gcc -Wall -Wextra -std=c11 ES.32_FrazioniMinimiTermini.c -o ES.32_FrazioniMinimiTermini.exe
```

**Da terminale MSYS2 UCRT64:**

Comando con variabile:

```
nome="ES.32_FrazioniMinimiTermini"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


Esecuzione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
./ES.32_FrazioniMinimiTermini.exe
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
