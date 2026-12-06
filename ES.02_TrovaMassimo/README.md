ES.2_TrovaMassimo

Descrizione:

Confronta tre numeri interi diversi e individua il valore maggiore.

Funzionamento del programma:

Assume il primo numero come massimo provvisorio, quindi confronta con esso il secondo e il terzo aggiornando il valore quando trova un numero più grande.

Inputs richiesti all'utente:

Tre numeri interi.

Outputs prodotti dal programma:

Il maggiore tra i tre numeri inseriti.

Concetti di programmazione applicati:

Variabili intere, input, assegnamento, confronti e condizioni `if`.

File presenti nella cartella:

- ES.2_TrovaMassimo.c: codice sorgente in linguaggio C.
- ES.2_TrovaMassimo.exe: programma eseguibile per Windows.

Compilazione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
gcc -Wall -Wextra -std=c11 ES.2_TrovaMassimo.c -o ES.2_TrovaMassimo.exe
```

**Da terminale MSYS2 UCRT64:**

Comando con variabile:

```
nome="ES.2_TrovaMassimo"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


Esecuzione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
./ES.2_TrovaMassimo.exe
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
