ES.60_TrasformazioneGeometrica

Descrizione:

Applica una simmetria centrale ai vertici di un poligono rappresentato da tre punti nel piano cartesiano.

Funzionamento del programma:

Genera casualmente le coordinate dei tre vertici. Acquisisce il centro di simmetria e calcola per ogni punto il suo riflesso usando la relazione tra le coordinate del punto e quelle del centro.

Inputs richiesti all'utente:

Le coordinate X e Y del centro di simmetria.

Outputs prodotti dal programma:

Le coordinate dei tre vertici originali e quelle dei corrispondenti vertici riflessi.

Concetti di programmazione applicati:

Strutture `struct`, array di strutture, funzioni che ricevono e restituiscono strutture, coordinate cartesiane, numeri `float` e generazione casuale.

File presenti nella cartella:

- ES.60_TrasformazioneGeometrica.c: codice sorgente in linguaggio C.
- ES.60_TrasformazioneGeometrica.exe: programma eseguibile per Windows.

Compilazione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
gcc -Wall -Wextra -std=c11 ES.60_TrasformazioneGeometrica.c -o ES.60_TrasformazioneGeometrica.exe
```

**Da terminale MSYS2 UCRT64:**

Comando con variabile:

```
nome="ES.60_TrasformazioneGeometrica"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


Esecuzione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
./ES.60_TrasformazioneGeometrica.exe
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
