ES.21_SommaDieciNumeri

Descrizione:

Calcola la somma di dieci numeri interi positivi inseriti dall'utente.

Funzionamento del programma:

Acquisisce i valori uno alla volta. I numeri non positivi vengono rifiutati e non incrementano il conteggio; il ciclo termina dopo aver raccolto dieci valori validi.

Inputs richiesti all'utente:

Dieci numeri interi positivi; gli eventuali valori non positivi vengono richiesti nuovamente.

Outputs prodotti dal programma:

La somma dei dieci numeri validi inseriti.

Concetti di programmazione applicati:

Ciclo `do-while`, contatore, accumulatore, istruzione `continue` e condizioni.

File presenti nella cartella:

- ES.21_SommaDieciNumeri.c: codice sorgente in linguaggio C.
- ES.21_SommaDieciNumeri.exe: programma eseguibile per Windows.

Compilazione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
gcc -Wall -Wextra -std=c11 ES.21_SommaDieciNumeri.c -o ES.21_SommaDieciNumeri.exe
```

**Da terminale MSYS2 UCRT64:**

Comando con variabile:

```
nome="ES.21_SommaDieciNumeri"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


Esecuzione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
./ES.21_SommaDieciNumeri.exe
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
