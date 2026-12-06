ES.27_FrequenzaCifreNumero

Descrizione:

Calcola quante volte compare ciascuna cifra decimale in un numero intero non negativo.

Funzionamento del programma:

Estrae una cifra alla volta con il resto della divisione per 10 e la rimuove con la divisione intera. Incrementa la posizione corrispondente in un vettore di dieci contatori.

Inputs richiesti all'utente:

Un numero intero non negativo.

Outputs prodotti dal programma:

La frequenza di ciascuna cifra da 0 a 9.

Concetti di programmazione applicati:

Vettori, indicizzazione, ciclo `do-while`, divisione intera, modulo e contatori.

File presenti nella cartella:

- ES.27_FrequenzaCifreNumero.c: codice sorgente in linguaggio C.
- ES.27_FrequenzaCifreNumero.exe: programma eseguibile per Windows.

Compilazione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
gcc -Wall -Wextra -std=c11 ES.27_FrequenzaCifreNumero.c -o ES.27_FrequenzaCifreNumero.exe
```

**Da terminale MSYS2 UCRT64:**

Comando con variabile:

```
nome="ES.27_FrequenzaCifreNumero"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


Esecuzione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
./ES.27_FrequenzaCifreNumero.exe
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
