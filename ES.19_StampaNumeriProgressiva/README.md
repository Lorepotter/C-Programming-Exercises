ES.19_StampaNumeriProgressiva

Descrizione:

Visualizza una sequenza di righe numeriche costruita a partire da un numero intero positivo.

Funzionamento del programma:

Utilizza due cicli annidati: il ciclo esterno determina il numero della riga, mentre quello interno stampa tale numero tante volte quanto è il suo valore.

Inputs richiesti all'utente:

Un numero intero positivo che stabilisce il numero di righe.

Outputs prodotti dal programma:

Una sequenza progressiva di righe: la prima contiene un 1, la seconda due 2 e così via.

Concetti di programmazione applicati:

Cicli `for` annidati, contatori, stampa formattata e controllo di validità.

File presenti nella cartella:

- ES.19_StampaNumeriProgressiva.c: codice sorgente in linguaggio C.
- ES.19_StampaNumeriProgressiva.exe: programma eseguibile per Windows.

Compilazione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
gcc -Wall -Wextra -std=c11 ES.19_StampaNumeriProgressiva.c -o ES.19_StampaNumeriProgressiva.exe
```

**Da terminale MSYS2 UCRT64:**

Comando con variabile:

```
nome="ES.19_StampaNumeriProgressiva"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


Esecuzione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
./ES.19_StampaNumeriProgressiva.exe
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
