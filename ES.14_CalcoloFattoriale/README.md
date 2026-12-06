ES.14_CalcoloFattoriale

Descrizione:

Calcola il fattoriale di un numero intero.

Funzionamento del programma:

Inizializza il prodotto a 1 e moltiplica progressivamente tutti gli interi da 2 fino al numero inserito.

Inputs richiesti all'utente:

Un numero intero.

Outputs prodotti dal programma:

Il fattoriale del numero inserito.

Concetti di programmazione applicati:

Ciclo `for`, accumulatore, moltiplicazione e variabili intere.

File presenti nella cartella:

- ES.14_CalcoloFattoriale.c: codice sorgente in linguaggio C.
- ES.14_CalcoloFattoriale.exe: programma eseguibile per Windows.

Compilazione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
gcc -Wall -Wextra -std=c11 ES.14_CalcoloFattoriale.c -o ES.14_CalcoloFattoriale.exe
```

**Da terminale MSYS2 UCRT64:**

Comando con variabile:

```
nome="ES.14_CalcoloFattoriale"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


Esecuzione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
./ES.14_CalcoloFattoriale.exe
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
