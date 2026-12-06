ES.42_ParolaInvertita

Descrizione:

Visualizza una parola in ordine inverso rispetto a quello di inserimento.

Funzionamento del programma:

Calcola la lunghezza della parola e copia i caratteri in un secondo array partendo dall'ultima posizione fino alla prima. Aggiunge il terminatore della stringa.

Inputs richiesti all'utente:

Una parola di massimo 19 caratteri.

Outputs prodotti dal programma:

La parola originale e la parola con i caratteri invertiti.

Concetti di programmazione applicati:

Stringhe, array di caratteri, funzione `strlen`, indici, ciclo `for` e terminatore `\0`.

File presenti nella cartella:

- ES.42_ParolaInvertita.c: codice sorgente in linguaggio C.
- ES.42_ParolaInvertita.exe: programma eseguibile per Windows.

Compilazione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
gcc -Wall -Wextra -std=c11 ES.42_ParolaInvertita.c -o ES.42_ParolaInvertita.exe
```

**Da terminale MSYS2 UCRT64:**

Comando con variabile:

```
nome="ES.42_ParolaInvertita"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


Esecuzione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
./ES.42_ParolaInvertita.exe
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
