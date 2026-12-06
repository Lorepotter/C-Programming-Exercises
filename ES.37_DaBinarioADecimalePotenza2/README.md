ES.37_DaBinarioADecimalePotenza2

Descrizione:

Genera una matrice binaria e converte ciascuna riga nel corrispondente numero decimale utilizzando le potenze di 2.

Funzionamento del programma:

Crea una matrice 10×5 di bit casuali. Per ogni riga moltiplica ciascun bit per la potenza di 2 corrispondente alla sua posizione e somma i contributi ottenuti.

Inputs richiesti all'utente:

Nessun input richiesto: i bit della matrice sono generati casualmente.

Outputs prodotti dal programma:

La matrice binaria e, per ogni riga, il numero binario e il suo valore decimale.

Concetti di programmazione applicati:

Matrici, cicli annidati, operatore di shift `<<`, potenze di 2, conversione di base e accumulatore.

File presenti nella cartella:

- ES.37_DaBinarioADecimalePotenza2.c: codice sorgente in linguaggio C.
- ES.37_DaBinarioADecimalePotenza2.exe: programma eseguibile per Windows.

Compilazione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
gcc -Wall -Wextra -std=c11 ES.37_DaBinarioADecimalePotenza2.c -o ES.37_DaBinarioADecimalePotenza2.exe
```

**Da terminale MSYS2 UCRT64:**

Comando con variabile:

```
nome="ES.37_DaBinarioADecimalePotenza2"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


Esecuzione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
./ES.37_DaBinarioADecimalePotenza2.exe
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
