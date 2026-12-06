ES.68_ConfrontoOreIntervallo

Descrizione:

Acquisisce dieci orari e conta quanti si trovano all'interno dell'intervallo definito dal primo e dall'ultimo orario inserito.

Funzionamento del programma:

Rappresenta gli orari con ore, minuti e secondi. Controlla la validità di ciascun valore, utilizza funzioni per confrontare due orari e determina quali dei dieci valori ricadono strettamente nell'intervallo; gestisce anche un intervallo che attraversa la mezzanotte.

Inputs richiesti all'utente:

Dieci orari nel formato `hh:mm:ss`, con ore tra 0 e 23, minuti e secondi tra 0 e 59.

Outputs prodotti dal programma:

L'intervallo di riferimento, il numero degli orari compresi e l'elenco degli orari che soddisfano la condizione; se non ce ne sono, un messaggio dedicato.

Concetti di programmazione applicati:

Strutture `struct`, array di strutture, funzioni, confronti tra campi, cicli, condizioni, validazione dell'input e gestione di intervalli circolari.

File presenti nella cartella:

- ES.68_ConfrontoOreIntervallo.c: codice sorgente in linguaggio C.
- ES.68_ConfrontoOreIntervallo.exe: programma eseguibile per Windows.

Compilazione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
gcc -Wall -Wextra -std=c11 ES.68_ConfrontoOreIntervallo.c -o ES.68_ConfrontoOreIntervallo.exe
```

**Da terminale MSYS2 UCRT64:**

Comando con variabile:

```
nome="ES.68_ConfrontoOreIntervallo"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


Esecuzione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
./ES.68_ConfrontoOreIntervallo.exe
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

Esercizio di programmazione
