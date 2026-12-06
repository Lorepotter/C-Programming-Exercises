ES.18_CinqueDivisioniIntere

Descrizione:

Esegue cinque divisioni intere, calcolando quoziente e resto per ciascuna coppia di valori.

Funzionamento del programma:

Ripete cinque volte l'acquisizione di numeratore e denominatore. Se il denominatore è diverso da zero, calcola quoziente e resto; altrimenti segnala l'errore e passa alla coppia successiva.

Inputs richiesti all'utente:

Cinque coppie di numeri interi, ciascuna composta da numeratore e denominatore.

Outputs prodotti dal programma:

Per ogni coppia valida, il quoziente e il resto; per le divisioni non eseguibili, un messaggio di errore.

Concetti di programmazione applicati:

Ciclo `for`, operatori `/` e `%`, condizioni e controllo della divisione per zero.

File presenti nella cartella:

- ES.18_CinqueDivisioniIntere.c: codice sorgente in linguaggio C.
- ES.18_CinqueDivisioniIntere.exe: programma eseguibile per Windows.

Compilazione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
gcc -Wall -Wextra -std=c11 ES.18_CinqueDivisioniIntere.c -o ES.18_CinqueDivisioniIntere.exe
```

**Da terminale MSYS2 UCRT64:**

Comando con variabile:

```
nome="ES.18_CinqueDivisioniIntere"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


Esecuzione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
./ES.18_CinqueDivisioniIntere.exe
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
