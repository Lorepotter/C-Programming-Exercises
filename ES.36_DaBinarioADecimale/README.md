ES.36_DaBinarioADecimale

Descrizione:

Genera una matrice binaria e converte in decimale il numero binario rappresentato da ciascuna riga.

Funzionamento del programma:

Crea una matrice 10×5 composta da 0 e 1. Per ogni riga legge le cifre da sinistra a destra e aggiorna il valore decimale moltiplicando il risultato parziale per 2 e aggiungendo la cifra successiva.

Inputs richiesti all'utente:

Nessun input richiesto: i bit della matrice sono generati casualmente.

Outputs prodotti dal programma:

La matrice binaria e, per ogni riga, la sequenza di bit e il corrispondente valore decimale.

Concetti di programmazione applicati:

Matrici, generazione casuale, cicli annidati, conversione di base e accumulatore.

File presenti nella cartella:

- ES.36_DaBinarioADecimale.c: codice sorgente in linguaggio C.
- ES.36_DaBinarioADecimale.exe: programma eseguibile per Windows.

Compilazione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
gcc -Wall -Wextra -std=c11 ES.36_DaBinarioADecimale.c -o ES.36_DaBinarioADecimale.exe
```

**Da terminale MSYS2 UCRT64:**

Comando con variabile:

```
nome="ES.36_DaBinarioADecimale"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


Esecuzione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
./ES.36_DaBinarioADecimale.exe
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
