ES.23_VerificaSePrimo

Descrizione:

Verifica se i numeri positivi inseriti sono numeri primi.

Funzionamento del programma:

Acquisisce una sequenza fino all'inserimento di zero. Per ogni numero positivo conta i divisori e lo classifica come primo se ne possiede esattamente due; i valori negativi vengono rifiutati.

Inputs richiesti all'utente:

Una sequenza di numeri interi; zero termina l'inserimento.

Outputs prodotti dal programma:

Per ogni valore positivo, un messaggio che indica se è primo; i valori negativi generano un avviso.

Concetti di programmazione applicati:

Ciclo `do-while`, ciclo `for`, conteggio dei divisori, operatore modulo e condizioni.

File presenti nella cartella:

- ES.23_VerificaSePrimo.c: codice sorgente in linguaggio C.
- ES.23_VerificaSePrimo.exe: programma eseguibile per Windows.

Compilazione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
gcc -Wall -Wextra -std=c11 ES.23_VerificaSePrimo.c -o ES.23_VerificaSePrimo.exe
```

**Da terminale MSYS2 UCRT64:**

Comando con variabile:

```
nome="ES.23_VerificaSePrimo"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


Esecuzione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
./ES.23_VerificaSePrimo.exe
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
