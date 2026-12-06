ES.47_RicercaNumeriPrimiInferioreSuperiore

Descrizione:

Genera dieci numeri casuali e individua per ciascuno il numero primo immediatamente inferiore e quello immediatamente superiore.

Funzionamento del programma:

Genera valori compresi tra 10 e 100. Due funzioni cercano rispettivamente verso il basso e verso l'alto il primo numero primo; una terza funzione verifica se un valore è primo.

Inputs richiesti all'utente:

Nessun input richiesto: i numeri sono generati casualmente.

Outputs prodotti dal programma:

I dieci numeri generati e, per ciascuno, il numero primo inferiore e quello superiore.

Concetti di programmazione applicati:

Funzioni, parametri e valori di ritorno, vettori, generazione casuale, cicli e verifica della primalità.

File presenti nella cartella:

- ES.47_RicercaNumeriPrimiInferioreSuperiore.c: codice sorgente in linguaggio C.
- ES.47_RicercaNumeriPrimiInferioreSuperiore.exe: programma eseguibile per Windows.

Compilazione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
gcc -Wall -Wextra -std=c11 ES.47_RicercaNumeriPrimiInferioreSuperiore.c -o ES.47_RicercaNumeriPrimiInferioreSuperiore.exe
```

**Da terminale MSYS2 UCRT64:**

Comando con variabile:

```
nome="ES.47_RicercaNumeriPrimiInferioreSuperiore"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


Esecuzione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
./ES.47_RicercaNumeriPrimiInferioreSuperiore.exe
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
