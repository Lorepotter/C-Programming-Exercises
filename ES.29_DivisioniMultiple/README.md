ES.29_DivisioniMultiple

Descrizione:

Esegue cinque divisioni intere a partire da cinque coppie di numeri inserite dall'utente.

Funzionamento del programma:

Memorizza numeratori e denominatori in due vettori distinti. Per ogni coppia calcola quoziente e resto, richiedendo nuovamente il denominatore quando è uguale a zero.

Inputs richiesti all'utente:

Cinque coppie di numeri interi; ogni denominatore deve essere diverso da zero.

Outputs prodotti dal programma:

I risultati delle cinque divisioni, con quoziente intero e resto.

Concetti di programmazione applicati:

Vettori paralleli, cicli `for`, operatori `/` e `%`, validazione e condizioni.

File presenti nella cartella:

- ES.29_DivisioniMultiple.c: codice sorgente in linguaggio C.
- ES.29_DivisioniMultiple.exe: programma eseguibile per Windows.

Compilazione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
gcc -Wall -Wextra -std=c11 ES.29_DivisioniMultiple.c -o ES.29_DivisioniMultiple.exe
```

**Da terminale MSYS2 UCRT64:**

Comando con variabile:

```
nome="ES.29_DivisioniMultiple"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


Esecuzione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
./ES.29_DivisioniMultiple.exe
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
