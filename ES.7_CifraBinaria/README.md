ES.7_CifraBinaria

Descrizione:

Riconosce se il valore inserito corrisponde a una delle due cifre binarie.

Funzionamento del programma:

Utilizza un'istruzione `switch` per distinguere i casi 0 e 1; tutti gli altri valori vengono gestiti dal caso predefinito.

Inputs richiesti all'utente:

Un numero intero.

Outputs prodotti dal programma:

La pronuncia della cifra 0 o 1, oppure un messaggio che segnala che il valore non è una cifra binaria.

Concetti di programmazione applicati:

Istruzione `switch`, `case`, `break`, `default` e selezione multipla.

File presenti nella cartella:

- ES.7_CifraBinaria.c: codice sorgente in linguaggio C.
- ES.7_CifraBinaria.exe: programma eseguibile per Windows.

Compilazione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
gcc -Wall -Wextra -std=c11 ES.7_CifraBinaria.c -o ES.7_CifraBinaria.exe
```

**Da terminale MSYS2 UCRT64:**

Comando con variabile:

```
nome="ES.7_CifraBinaria"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


Esecuzione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
./ES.7_CifraBinaria.exe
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
