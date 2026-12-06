ES.8_PotenzaDue

Descrizione:

Calcola una potenza di 2 utilizzando l'esponente inserito.

Funzionamento del programma:

Inizializza il risultato a 1 e moltiplica ripetutamente per 2 fino a raggiungere il numero di iterazioni indicato dall'esponente.

Inputs richiesti all'utente:

Un esponente intero.

Outputs prodotti dal programma:

Il risultato del calcolo di 2 elevato all'esponente inserito.

Concetti di programmazione applicati:

Ciclo `while`, contatore, accumulatore, moltiplicazione e variabili intere.

File presenti nella cartella:

- ES.8_PotenzaDue.c: codice sorgente in linguaggio C.
- ES.8_PotenzaDue.exe: programma eseguibile per Windows.

Compilazione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
gcc -Wall -Wextra -std=c11 ES.8_PotenzaDue.c -o ES.8_PotenzaDue.exe
```

**Da terminale MSYS2 UCRT64:**

Comando con variabile:

```
nome="ES.8_PotenzaDue"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


Esecuzione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
./ES.8_PotenzaDue.exe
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
