ES.6_ClassificazioneCarattere

Descrizione:

Classifica un carattere distinguendo cifre numeriche, lettere minuscole, lettere maiuscole e altri simboli.

Funzionamento del programma:

Legge un carattere e ne controlla il codice rispetto agli intervalli dei caratteri ASCII corrispondenti a cifre e lettere. Se non rientra in nessun intervallo, lo classifica come non alfanumerico.

Inputs richiesti all'utente:

Un singolo carattere.

Outputs prodotti dal programma:

La categoria a cui appartiene il carattere inserito.

Concetti di programmazione applicati:

Tipo `char`, confronti tra caratteri, intervalli ASCII e struttura `if-else if-else`.

File presenti nella cartella:

- ES.6_ClassificazioneCarattere.c: codice sorgente in linguaggio C.
- ES.6_ClassificazioneCarattere.exe: programma eseguibile per Windows.

Compilazione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
gcc -Wall -Wextra -std=c11 ES.6_ClassificazioneCarattere.c -o ES.6_ClassificazioneCarattere.exe
```

**Da terminale MSYS2 UCRT64:**

Comando con variabile:

```
nome="ES.6_ClassificazioneCarattere"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


Esecuzione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
./ES.6_ClassificazioneCarattere.exe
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
