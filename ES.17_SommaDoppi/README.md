ES.17_SommaDoppi

Descrizione:

Calcola la somma dei doppi di tutti gli interi compresi tra due estremi.

Funzionamento del programma:

Controlla che il primo valore sia minore del secondo. Se la condizione è rispettata, percorre l'intervallo e aggiunge alla somma il doppio di ciascun numero.

Inputs richiesti all'utente:

Due numeri interi, con il primo minore del secondo e il secondo almeno pari a 2.

Outputs prodotti dal programma:

La somma dei doppi dei numeri compresi tra i due estremi, oppure un messaggio di errore.

Concetti di programmazione applicati:

Ciclo `for`, accumulatore, operazioni aritmetiche e condizioni.

File presenti nella cartella:

- ES.17_SommaDoppi.c: codice sorgente in linguaggio C.
- ES.17_SommaDoppi.exe: programma eseguibile per Windows.

Compilazione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
gcc -Wall -Wextra -std=c11 ES.17_SommaDoppi.c -o ES.17_SommaDoppi.exe
```

**Da terminale MSYS2 UCRT64:**

Comando con variabile:

```
nome="ES.17_SommaDoppi"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


Esecuzione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
./ES.17_SommaDoppi.exe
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
