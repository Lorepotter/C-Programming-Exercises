ES.5_VerificaBisestile

Descrizione:

Verifica se un anno inserito è bisestile.

Funzionamento del programma:

Applica le regole del calendario gregoriano: l'anno è bisestile se è divisibile per 400 oppure se è divisibile per 4 ma non per 100.

Inputs richiesti all'utente:

Un anno espresso come numero intero.

Outputs prodotti dal programma:

Un messaggio che indica se l'anno è bisestile o non bisestile.

Concetti di programmazione applicati:

Operatore modulo, operatori logici `&&` e `||`, confronti e condizioni.

File presenti nella cartella:

- ES.5_VerificaBisestile.c: codice sorgente in linguaggio C.
- ES.5_VerificaBisestile.exe: programma eseguibile per Windows.

Compilazione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
gcc -Wall -Wextra -std=c11 ES.5_VerificaBisestile.c -o ES.5_VerificaBisestile.exe
```

**Da terminale MSYS2 UCRT64:**

Comando con variabile:

```
nome="ES.5_VerificaBisestile"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


Esecuzione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
./ES.5_VerificaBisestile.exe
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
