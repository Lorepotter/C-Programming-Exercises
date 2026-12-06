ES.44_ConfrontoParole

Descrizione:

Confronta dieci parole in ordine lessicografico e individua la parola maggiore.

Funzionamento del programma:

Acquisisce dieci parole. Confronta le prime nove con l'ultima usando `strcmp` per contare quante precedono quest'ultima; poi ricerca la parola maggiore tra tutte.

Inputs richiesti all'utente:

Dieci parole, ciascuna di massimo 19 caratteri.

Outputs prodotti dal programma:

Il numero di parole che precedono lessicograficamente l'ultima inserita e la parola maggiore dell'elenco.

Concetti di programmazione applicati:

Array bidimensionali di caratteri, stringhe, `strcmp`, `strcpy`, cicli e confronti lessicografici.

File presenti nella cartella:

- ES.44_ConfrontoParole.c: codice sorgente in linguaggio C.
- ES.44_ConfrontoParole.exe: programma eseguibile per Windows.

Compilazione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
gcc -Wall -Wextra -std=c11 ES.44_ConfrontoParole.c -o ES.44_ConfrontoParole.exe
```

**Da terminale MSYS2 UCRT64:**

Comando con variabile:

```
nome="ES.44_ConfrontoParole"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


Esecuzione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
./ES.44_ConfrontoParole.exe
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
