ES.15_TrovaDivisori

Descrizione:

Individua e visualizza tutti i divisori di un numero intero positivo.

Funzionamento del programma:

Verifica che il numero sia positivo, quindi prova tutti i valori da 1 al numero stesso. Stampa quelli che lo dividono senza resto.

Inputs richiesti all'utente:

Un numero intero positivo.

Outputs prodotti dal programma:

L'elenco dei divisori del numero oppure un messaggio di errore per un valore non positivo.

Concetti di programmazione applicati:

Ciclo `for`, operatore modulo, condizioni e ricerca dei divisori.

File presenti nella cartella:

- ES.15_TrovaDivisori.c: codice sorgente in linguaggio C.
- ES.15_TrovaDivisori.exe: programma eseguibile per Windows.

Compilazione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
gcc -Wall -Wextra -std=c11 ES.15_TrovaDivisori.c -o ES.15_TrovaDivisori.exe
```

**Da terminale MSYS2 UCRT64:**

Comando con variabile:

```
nome="ES.15_TrovaDivisori"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


Esecuzione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
./ES.15_TrovaDivisori.exe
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
