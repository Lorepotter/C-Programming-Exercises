ES.11_NumeroInvertito

Descrizione:

Inverte l'ordine delle cifre di un numero intero positivo e confronta il risultato con il numero originale.

Funzionamento del programma:

Estrae l'ultima cifra con il modulo 10, riduce il numero con la divisione intera per 10 e costruisce progressivamente il numero invertito. Infine confronta i due valori.

Inputs richiesti all'utente:

Un numero intero.

Outputs prodotti dal programma:

Il numero originale, quello ottenuto invertendo le cifre e il risultato del confronto tra i due.

Concetti di programmazione applicati:

Ciclo `while`, operatori `/` e `%`, costruzione di un numero, confronti e condizioni.

File presenti nella cartella:

- ES.11_NumeroInvertito.c: codice sorgente in linguaggio C.
- ES.11_NumeroInvertito.exe: programma eseguibile per Windows.

Compilazione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
gcc -Wall -Wextra -std=c11 ES.11_NumeroInvertito.c -o ES.11_NumeroInvertito.exe
```

**Da terminale MSYS2 UCRT64:**

Comando con variabile:

```
nome="ES.11_NumeroInvertito"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


Esecuzione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
./ES.11_NumeroInvertito.exe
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
