ES.3_ParteInteraFrazionaria

Descrizione:

Separa la parte intera e la parte frazionaria di un numero reale.

Funzionamento del programma:

Converte il numero reale in un intero mediante cast, ottenendo la parte intera. Sottrae quest'ultima dal valore originale per ricavare la parte frazionaria.

Inputs richiesti all'utente:

Un numero reale, utilizzando il punto come separatore decimale.

Outputs prodotti dal programma:

La parte intera e, se diversa da zero, la parte frazionaria del numero.

Concetti di programmazione applicati:

Tipi `float` e `int`, conversione esplicita di tipo (cast), operazioni aritmetiche e condizione `if`.

File presenti nella cartella:

- ES.3_ParteInteraFrazionaria.c: codice sorgente in linguaggio C.
- ES.3_ParteInteraFrazionaria.exe: programma eseguibile per Windows.

Compilazione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
gcc -Wall -Wextra -std=c11 ES.3_ParteInteraFrazionaria.c -o ES.3_ParteInteraFrazionaria.exe
```

**Da terminale MSYS2 UCRT64:**

Comando con variabile:

```
nome="ES.3_ParteInteraFrazionaria"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```


Esecuzione:

**Da terminale PowerShell di Visual Studio Code:**

Comando con il nome del file:

```
./ES.3_ParteInteraFrazionaria.exe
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
