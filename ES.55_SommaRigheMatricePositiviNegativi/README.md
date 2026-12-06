ES.55_SommaRigheMatricePositiviNegativi

Descrizione:

Genera una matrice e calcola separatamente la somma dei valori positivi e dei valori negativi di ogni riga.

Funzionamento del programma:

Riempie una matrice 10×12 con numeri casuali tra -50 e 50. Due funzioni esaminano ciascuna riga e sommano rispettivamente gli elementi maggiori di zero e quelli minori di zero.

Inputs richiesti all'utente:

Nessun input richiesto: gli elementi sono generati casualmente.

Outputs prodotti dal programma:

La matrice generata e, per ogni riga, la somma dei valori positivi e quella dei valori negativi.

Concetti di programmazione applicati:

Matrici, funzioni, parametri puntatore, cicli, condizioni, accumulatori e separazione dei valori per segno.

File presenti nella cartella:

- ES.55_SommaRigheMatricePositiviNegativi.c: codice sorgente in linguaggio C.
- ES.55_SommaRigheMatricePositiviNegativi.exe: programma eseguibile per Windows.

Compilazione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
gcc -Wall -Wextra -std=c11 ES.55_SommaRigheMatricePositiviNegativi.c -o ES.55_SommaRigheMatricePositiviNegativi.exe
```

**Da terminale MSYS2 UCRT64:**

Comando con variabile:

```
nome="ES.55_SommaRigheMatricePositiviNegativi"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


Esecuzione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
./ES.55_SommaRigheMatricePositiviNegativi.exe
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
