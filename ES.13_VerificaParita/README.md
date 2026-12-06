ES.13_VerificaParita

Descrizione:

Determina se una sequenza di numeri interi positivi è composta da valori pari o dispari.

Funzionamento del programma:

Legge numeri in successione e, per ogni valore positivo, utilizza il resto della divisione per 2 per stabilirne la parità. Un numero negativo interrompe il ciclo.

Inputs richiesti all'utente:

Una sequenza di numeri interi; un numero negativo termina il programma.

Outputs prodotti dal programma:

Per ogni numero positivo, un messaggio che indica se è pari o dispari.

Concetti di programmazione applicati:

Ciclo `do-while`, operatore modulo, condizioni `if-else` e valore sentinella.

File presenti nella cartella:

- ES.13_VerificaParita.c: codice sorgente in linguaggio C.
- ES.13_VerificaParita.exe: programma eseguibile per Windows.

Compilazione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
gcc -Wall -Wextra -std=c11 ES.13_VerificaParita.c -o ES.13_VerificaParita.exe
```

**Da terminale MSYS2 UCRT64:**

Comando con variabile:

```
nome="ES.13_VerificaParita"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


Esecuzione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
./ES.13_VerificaParita.exe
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
