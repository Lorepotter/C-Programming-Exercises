ES.1_AnalisiInput

Descrizione:

Analizza un numero intero e un carattere, verificando alcune fasce numeriche e distinguendo le lettere maiuscole dalle minuscole.

Funzionamento del programma:

Legge il numero e il carattere inseriti. Attraverso condizioni indipendenti controlla se il numero rientra negli intervalli previsti e se il carattere appartiene all'alfabeto minuscolo o maiuscolo.

Inputs richiesti all'utente:

Un numero intero e un carattere.

Outputs prodotti dal programma:

Messaggi relativi alle fasce numeriche riconosciute e alla tipologia della lettera.

Concetti di programmazione applicati:

Variabili di tipo `int` e `char`, input con `scanf`, condizioni `if`, operatori relazionali e intervalli di caratteri.

File presenti nella cartella:

- ES.1_AnalisiInput.c: codice sorgente in linguaggio C.
- ES.1_AnalisiInput.exe: programma eseguibile per Windows.

Compilazione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
gcc -Wall -Wextra -std=c11 ES.1_AnalisiInput.c -o ES.1_AnalisiInput.exe
```

**Da terminale MSYS2 UCRT64:**

Comando con variabile:

```
nome="ES.1_AnalisiInput"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


Esecuzione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
./ES.1_AnalisiInput.exe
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
