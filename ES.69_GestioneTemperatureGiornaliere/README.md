ES.69_GestioneTemperatureGiornaliere

Descrizione:

Simula l'andamento delle temperature giornaliere di dieci città nell'arco di una settimana e confronta i risultati ottenuti.

Funzionamento del programma:

Genera per ogni città sette temperature casuali comprese tra -5 °C e 40 °C. Organizza i dati in una tabella settimanale, calcola per ogni città la media e la temperatura massima e individua la città con la media più alta e quella con la massima assoluta più elevata.

Inputs richiesti all'utente:

Nessun input richiesto: nomi delle città e temperature sono definiti o generati dal programma.

Outputs prodotti dal programma:

La tabella delle temperature per le sette giornate, il riepilogo di media e massimo per ogni città e i due risultati del confronto generale.

Concetti di programmazione applicati:

Strutture `struct`, array di strutture, matrici/array, funzioni, stringhe, generazione casuale, calcolo di medie e massimi, formattazione dell'output.

File presenti nella cartella:

- ES.69_GestioneTemperatureGiornaliere.c: codice sorgente in linguaggio C.
- ES.69_GestioneTemperatureGiornaliere.exe: programma eseguibile per Windows.

Compilazione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
gcc -Wall -Wextra -std=c11 ES.69_GestioneTemperatureGiornaliere.c -o ES.69_GestioneTemperatureGiornaliere.exe
```

**Da terminale MSYS2 UCRT64:**

Comando con variabile:

```
nome="ES.69_GestioneTemperatureGiornaliere"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


Esecuzione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
./ES.69_GestioneTemperatureGiornaliere.exe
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

Approfondimento personale
