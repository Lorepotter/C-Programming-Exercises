ES.62_OrarioPrecedenteSuccessivo

Descrizione:

Genera dieci orari casuali e individua quelli immediatamente precedente e successivo rispetto a un orario di riferimento.

Funzionamento del programma:

Rappresenta ogni orario con ore e minuti. Genera dieci orari, acquisisce e valida l'orario di riferimento, quindi ricerca nell'array il valore più vicino precedente e quello più vicino successivo.

Inputs richiesti all'utente:

Un orario di riferimento, inserito separatamente in ore e minuti e compreso tra 00:00 e 23:59.

Outputs prodotti dal programma:

Gli orari casuali generati e l'orario precedente e successivo più vicini, se disponibili.

Concetti di programmazione applicati:

Strutture `struct`, array di strutture, funzioni, puntatori per restituire risultati, confronti tra orari e calcolo delle differenze in minuti.

File presenti nella cartella:

- ES.62_OrarioPrecedenteSuccessivo.c: codice sorgente in linguaggio C.
- ES.62_OrarioPrecedenteSuccessivo.exe: programma eseguibile per Windows.

Compilazione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
gcc -Wall -Wextra -std=c11 ES.62_OrarioPrecedenteSuccessivo.c -o ES.62_OrarioPrecedenteSuccessivo.exe
```

**Da terminale MSYS2 UCRT64:**

Comando con variabile:

```
nome="ES.62_OrarioPrecedenteSuccessivo"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


Esecuzione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
./ES.62_OrarioPrecedenteSuccessivo.exe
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
