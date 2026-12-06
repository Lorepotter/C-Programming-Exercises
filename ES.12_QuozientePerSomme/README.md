ES.12_QuozientePerSomme

Descrizione:

Calcola il quoziente intero di una divisione attraverso somme ripetute del divisore.

Funzionamento del programma:

Acquisisce dividendo e divisore in un ciclo che prosegue fino alla scelta di terminare. Successivamente somma ripetutamente il divisore per determinare quante volte è contenuto nel dividendo.

Inputs richiesti all'utente:

Dividendo e divisore interi, oltre al valore di controllo per terminare l'inserimento.

Outputs prodotti dal programma:

Il quoziente intero calcolato mediante somme successive.

Concetti di programmazione applicati:

Cicli `do-while` e `while`, accumulatore, contatore e operazioni aritmetiche.

File presenti nella cartella:

- ES.12_QuozientePerSomme.c: codice sorgente in linguaggio C.
- ES.12_QuozientePerSomme.exe: programma eseguibile per Windows.

Compilazione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
gcc -Wall -Wextra -std=c11 ES.12_QuozientePerSomme.c -o ES.12_QuozientePerSomme.exe
```

**Da terminale MSYS2 UCRT64:**

Comando con variabile:

```
nome="ES.12_QuozientePerSomme"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


Esecuzione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
./ES.12_QuozientePerSomme.exe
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
