# C Programming Exercises Collection
## Versione italiana

### Elementi di Informatica e Programmazione – Linguaggio C

Raccolta di esercizi e approfondimenti realizzati in linguaggio C nell'ambito del percorso universitario di Ingegneria delle Tecnologie per l'Impresa Digitale presso l'Università degli Studi di Brescia.

La repository documenta il percorso di apprendimento e applicazione dei principali concetti della programmazione procedurale, attraverso esercitazioni, attività di programmazione e approfondimenti di complessità crescente.

### Descrizione

La repository raccoglie 70 programmi realizzati in linguaggio C durante il percorso di apprendimento universitario e successivamente ampliati con ulteriori attività di approfondimento.

Gli esercizi affrontano problemi di difficoltà progressiva e permettono di applicare i principali costrutti del linguaggio C, partendo dalle operazioni fondamentali fino ad arrivare all'elaborazione di strutture dati, alla gestione di stringhe, all'utilizzo dei puntatori e alla risoluzione di problemi più articolati.

La raccolta comprende esercitazioni svolte durante il corso, esercizi di programmazione e approfondimenti personali sviluppati per consolidare e ampliare le competenze acquisite.

### Informazioni sul corso

- **Università:** Università degli Studi di Brescia (UniBS)
- **Corso di laurea:** Ingegneria delle Tecnologie per l'Impresa Digitale
- **Insegnamento:** Elementi di Informatica e Programmazione
- **Anno accademico:** 2023/2024
- **Periodo:** Primo Anno - Primo Semestre
- **Linguaggio:** C
- **Ambiente di sviluppo:** Visual Studio Code
- **Language:** C
- **Development environment:** Visual Studio Code

### Tecnologie e strumenti utilizzati

| Tecnologia/Strumento | Utilizzo |
|---|---|
| Linguaggio C | Sviluppo dei programmi |
| Standard ISO C11 | Standard del linugaggio usato per compilare |
| GCC | Compilatore C |
| MSYS2 UCRT64 | Ambiente per installazione e uso di GCC |
| Visual Studio Code | Ambiente di sviluppo e modifica dei sorgenti |
| Windows | Sistema operativo utilizzato |

### Ambiente di sviluppo e compilazione

#### 1. Sviluppo dei programmi

I programmi sono stati scritti e sviluppati utilizzando Visual Studio Code, ambiente di sviluppo utilizzato per la creazione, la modifica e la gestione dei file sorgente con estensione .c.

#### 2. Installazione del compilatore GCC

Per compilare i programmi è stato utilizzato GCC (GNU Compiler Collection), installato attraverso l'ambiente MSYS2 UCRT64.

#### Procedura di installazione

1.     Download e installazione di MSYS2.

2.     Apertura del terminale MSYS2 UCRT64.

3.     Installazione del compilatore GCC mediante il gestore di pacchetti pacman, utilizzando il comando:
```bash
pacman -S --needed mingw-w64-ucrt-x86_64-gcc
```
Il comando installa il compilatore GCC e le dipendenze necessarie per l'ambiente UCRT64.

#### 3. Compilazione dei programmi

La compilazione dei sorgenti può essere effettuata utilizzando due modalità: il terminale MSYS2 UCRT64 oppure il terminale PowerShell integrato in Visual Studio Code.

#### Compilazione tramite terminale MSYS2 UCRT64

Per accedere alla cartella di lavoro da MSYS2 è necessario utilizzare il comando:
```bash
cd "/c/PERCORSO/DELLA/CARTELLA/Programmazione in C"
```

Per compilare un singolo programma, eseguire i seguenti comandi:

```bash
nome="ES.01_AnalisiInput"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"
```

#### Dove
- `gcc` richiama il compilatore.
- `-Wall` abilita la segnalazione delle principali categorie di warning.
- `-Wextra` abilita ulteriori avvisi.
- `-std=c11` specifica l'utilizzo dello standard C11.
- `"$nome.c"` identifica il file sorgente da compilare.
- `-o "$nome.exe"` specifica il nome del file eseguibile da generare.

#### Compilazione tramite terminale PowerShell di Visual Studio Code

In alternativa, è possibile compilare un programma direttamente dal terminale PowerShell integrato in Visual Studio Code, utilizzando il percorso completo dell'eseguibile GCC installato tramite MSYS2.

Dopo essersi posizionati nella cartella contenente il file sorgente, eseguire i seguenti comandi:
```powershell
$nome = "ES.01_AnalisiInput"
& "C:\msys64\ucrt64\bin\gcc.exe" -Wall -Wextra -std=c11 ".\$nome.c" -o ".\$nome.exe"
```

La variabile $nome identifica il nome del file sorgente senza estensione. L'operatore & consente a PowerShell di avviare GCC specificando il percorso completo del compilatore.

La compilazione produce un file eseguibile con estensione .exe, corrispondente al programma sorgente.

#### 4. Esecuzione dei programmi

I programmi compilati possono essere eseguiti direttamente dal terminale MSYS2 UCRT64, utilizzando il comando:
```bash
./"$nome.exe"
```

In alternativa, gli eseguibili possono essere avviati dal terminale integrato di Visual Studio Code, utilizzando PowerShell e posizionandosi nella cartella contenente il programma dove viene eseguito il comando:
```powershell
./ES.01_AnalisiInput.exe
```

La compilazione e l'esecuzione sono quindi due operazioni distinte: il file .c viene compilato mediante GCC, mentre il file .exe generato può essere successivamente eseguito dal terminale.

### Elenco degli esercizi

La raccolta è organizzata in cartelle indipendenti, una per ciascun esercizio.
Ogni cartella contiene:
- Il codice sorgente in linguaggio C (file.c).
- Il programma eseguibile per Windows file(.exe).
- Un README dedicato con la descrizione dell'esercizio.

| Esercizio | Categoria |
|---|---|
| [ES.01_AnalisiInput](./ES.01_AnalisiInput/) | Esercitazione |
| [ES.02_TrovaMassimo](./ES.02_TrovaMassimo/) | Esercitazione |
| [ES.03_ParteInteraFrazionaria](./ES.03_ParteInteraFrazionaria/) | Esercitazione |
| [ES.04_QuozienteResto](./ES.04_QuozienteResto/) | Esercitazione |
| [ES.05_VerificaBisestile](./ES.05_VerificaBisestile/) | Esercitazione |
| [ES.06_ClassificazioneCarattere](./ES.06_ClassificazioneCarattere/) | Esercitazione |
| [ES.07_CifraBinaria](./ES.07_CifraBinaria/) | Esercitazione |
| [ES.08_PotenzaDue](./ES.08_PotenzaDue/) | Esercitazione |
| [ES.09_ContaCifre](./ES.09_ContaCifre/) | Esercitazione |
| [ES.10_NumeroMinimo](./ES.10_NumeroMinimo/) | Esercitazione |
| [ES.11_NumeroInvertito](./ES.11_NumeroInvertito/) | Esercitazione |
| [ES.12_QuozientePerSomme](./ES.12_QuozientePerSomme/) | Esercitazione |
| [ES.13_VerificaParita](./ES.13_VerificaParita/) | Esercitazione |
| [ES.14_CalcoloFattoriale](./ES.14_CalcoloFattoriale/) | Esercitazione |
| [ES.15_TrovaDivisori](./ES.15_TrovaDivisori/) | Esercitazione |
| [ES.16_CalcoloMCM](./ES.16_CalcoloMCM/) | Esercitazione |
| [ES.17_SommaDoppi](./ES.17_SommaDoppi/) | Esercitazione |
| [ES.18_CinqueDivisioniIntere](./ES.18_CinqueDivisioniIntere/) | Esercitazione |
| [ES.19_StampaNumeriProgressiva](./ES.19_StampaNumeriProgressiva/) | Esercitazione |
| [ES.20_RicercaMultiplo](./ES.20_RicercaMultiplo/) | Esercitazione |
| [ES.21_SommaDieciNumeri](./ES.21_SommaDieciNumeri/) | Esercitazione |
| [ES.22_ContaDivisori](./ES.22_ContaDivisori/) | Esercitazione |
| [ES.23_VerificaSePrimo](./ES.23_VerificaSePrimo/) | Esercitazione |
| [ES.24_StampaSequenzaInversa](./ES.24_StampaSequenzaInversa/) | Esercitazione |
| [ES.25_TrovaMassimoVettore](./ES.25_TrovaMassimoVettore/) | Esercitazione |
| [ES.26_RicercaNumeriPrimi](./ES.26_RicercaNumeriPrimi/) | Esercitazione |
| [ES.27_FrequenzaCifreNumero](./ES.27_FrequenzaCifreNumero/) | Esercitazione |
| [ES.28_ContaDivisoriCinqueNumeri](./ES.28_ContaDivisoriCinqueNumeri/) | Esercitazione |
| [ES.29_DivisioniMultiple](./ES.29_DivisioniMultiple/) | Esercitazione |
| [ES.30_TrasposizioneMatrice](./ES.30_TrasposizioneMatrice/) | Esercitazione |
| [ES.31_CalcoloMCD](./ES.31_CalcoloMCD/) | Esercitazione |
| [ES.32_FrazioniMinimiTermini](./ES.32_FrazioniMinimiTermini/) | Esercitazione |
| [ES.33_RicercaColonnaMassima](./ES.33_RicercaColonnaMassima/) | Esercitazione |
| [ES.34_SommaRighe](./ES.34_SommaRighe/) | Esercitazione |
| [ES.35_MediaColonne](./ES.35_MediaColonne/) | Esercitazione |
| [ES.36_DaBinarioADecimale](./ES.36_DaBinarioADecimale/) | Esercitazione |
| [ES.37_DaBinarioADecimalePotenza2](./ES.37_DaBinarioADecimalePotenza2/) | Esercitazione |
| [ES.38_ProdottoScalareMatriceVettore](./ES.38_ProdottoScalareMatriceVettore/) | Esercitazione |
| [ES.39_RicercaCarattere](./ES.39_RicercaCarattere/) | Esercitazione |
| [ES.40_InvertiMaiuscoleMinuscole](./ES.40_InvertiMaiuscoleMinuscole/) | Esercitazione |
| [ES.41_AnagrammaCasuale](./ES.41_AnagrammaCasuale/) | Esercitazione |
| [ES.42_ParolaInvertita](./ES.42_ParolaInvertita/) | Esercitazione |
| [ES.43_OccorrenzaLettereAlfabeto](./ES.43_OccorrenzaLettereAlfabeto/) | Esercitazione |
| [ES.44_ConfrontoParole](./ES.44_ConfrontoParole/) | Esercitazione |
| [ES.45_ConfrontoSequenzaParole](./ES.45_ConfrontoSequenzaParole/) | Esercitazione |
| [ES.46_CalcoloMediaDueNumeri](./ES.46_CalcoloMediaDueNumeri/) | Esercitazione |
| [ES.47_RicercaNumeriPrimiInferioreSuperiore](./ES.47_RicercaNumeriPrimiInferioreSuperiore/) | Esercitazione |
| [ES.48_MassimoNumeroDivisori](./ES.48_MassimoNumeroDivisori/) | Esercitazione |
| [ES.49_RiduzioneFrazioniAiMinimiTermini](./ES.49_RiduzioneFrazioniAiMinimiTermini/) | Esercitazione |
| [ES.50_RicercaMassimoVettore](./ES.50_RicercaMassimoVettore/) | Esercitazione |
| [ES.51_RicercaMassimoMatrice](./ES.51_RicercaMassimoMatrice/) | Esercitazione |
| [ES.52_RicercaNumeriPrimiInferioreSuperiorePuntatori](./ES.52_RicercaNumeriPrimiInferioreSuperiorePuntatori/) | Esercitazione |
| [ES.53_DivisionePerSommePuntatori](./ES.53_DivisionePerSommePuntatori/) | Esercitazione |
| [ES.54_SommaRigheMatrice](./ES.54_SommaRigheMatrice/) | Esercitazione |
| [ES.55_SommaRigheMatricePositiviNegativi](./ES.55_SommaRigheMatricePositiviNegativi/) | Esercitazione |
| [ES.56_GenerazioneVettoreOrdinato](./ES.56_GenerazioneVettoreOrdinato/) | Esercitazione |
| [ES.57_GestioneVettoreOrdinato](./ES.57_GestioneVettoreOrdinato/) | Esercitazione |
| [ES.58_InserimentoCognomi](./ES.58_InserimentoCognomi/) | Esercitazione |
| [ES.59_GestioneElencoCognomi](./ES.59_GestioneElencoCognomi/) | Esercitazione |
| [ES.60_TrasformazioneGeometrica](./ES.60_TrasformazioneGeometrica/) | Esercitazione |
| [ES.61_CalcoloPerimetroTriangolo](./ES.61_CalcoloPerimetroTriangolo/) | Esercitazione |
| [ES.62_OrarioPrecedenteSuccessivo](./ES.62_OrarioPrecedenteSuccessivo/) | Esercitazione |
| [ES.63_GiocoTris](./ES.63_GiocoTris/) | Esercitazione |
| [ES.64_PariDispariDa100](./ES.64_PariDispariDa100/) | Esercizio di programmazione |
| [ES.65_Generazione5NumeriNegativi](./ES.65_Generazione5NumeriNegativi/) | Esercizio di programmazione |
| [ES.66_InversioneFraseMaiuscoleMinuscole](./ES.66_InversioneFraseMaiuscoleMinuscole/) | Esercizio di programmazione |
| [ES.67_ConfrontoSommePariDispariRiga](./ES.67_ConfrontoSommePariDispariRiga/) | Esercizio di programmazione |
| [ES.68_ConfrontoOreIntervallo](./ES.68_ConfrontoOreIntervallo/) | Esercizio di programmazione |
| [ES.69_GestioneTemperatureGiornaliere](./ES.69_GestioneTemperatureGiornaliere/) | Approfondimento personale |
| [ES.70_GestioneCatenaCinema](./ES.70_GestioneCatenaCinema/) | Approfondimento personale |

### Note sulla compilazione

I programmi sono stati compilati utilizzando GCC nell'ambiente MSYS2 UCRT64, specificando lo standard ISO C11 e abilitando le opzioni di segnalazione dei warning.

Gli eseguibili .exe sono destinati all'ambiente Windows e sono forniti insieme ai rispettivi sorgenti per consentire la consultazione e l'esecuzione dei programmi senza dover necessariamente effettuare una nuova compilazione.

Il codice sorgente .c rappresenta il riferimento principale per lo studio, la consultazione e la ricompilazione dei programmi.

---

## English version

### Elements of Computer Science and Programming – C Language

A collection of exercises and further studies written in the C programming language as part of the university degree programme in Digital Business Technologies Engineering at the University of Brescia.

The repository documents the learning process and the application of the main concepts of procedural programming through exercises, programming activities and further studies of increasing complexity.

### Overview

The repository contains 70 C programs developed during the university learning process and subsequently expanded with additional activities. The exercises cover problems of increasing difficulty and apply the main constructs of the C language, from basic operations to data structures, string handling, pointers and more complex problems.

The collection includes course exercises, programming exercises and personal further studies developed to consolidate and extend the skills acquired.

### Course information

- **University:** University of Brescia (UniBS)
- **Degree programme:** Digital Business Technologies Engineering
- **Course:** Elements of Computer Science and Programming
- **Academic year:** 2023/2024
- **Period:** First year – First semester

### Technologies and tools

| Technology / tool | Use |
|---|---|
| C language | Program development |
| ISO C11 standard | Language standard used for compilation |
| GCC | C compiler |
| MSYS2 UCRT64 | Environment for installing and using GCC |
| Visual Studio Code | Development environment and source-code editor |
| Windows | Operating system |

### Development environment and compilation

#### 1. Program development

The programs were written and developed using Visual Studio Code, which was used to create, edit and manage `.c` source files.

#### 2. Installing the GCC compiler

GCC (GNU Compiler Collection) was used to compile the programs and was installed through the MSYS2 UCRT64 environment.

#### Installation steps

1. Download and install MSYS2.
2. Open the MSYS2 UCRT64 terminal.
3. Install GCC and its required dependencies using the package manager `pacman`:

```bash
pacman -S --needed mingw-w64-ucrt-x86_64-gcc
```

#### 3. Compiling the programs

The source files can be compiled in either the MSYS2 UCRT64 terminal or the PowerShell terminal integrated into Visual Studio Code.

**Compilation using MSYS2 UCRT64:**

To access the working folder from MSYS2, use:

```bash
cd "/c/PATH/TO/THE/FOLDER/Esercizi-C-GitHub"
```

To compile one program, run:

```bash
name="ES.01_AnalisiInput"
gcc -Wall -Wextra -std=c11 "$name.c" -o "$name.exe"
```

Where `gcc` invokes the compiler, `-Wall` and `-Wextra` enable compiler warnings, `-std=c11` selects the C11 standard, `"$name.c"` identifies the source file and `-o "$name.exe"` specifies the output executable.

**Compilation using the Visual Studio Code PowerShell terminal:**

After moving to the folder containing the source file, run:

```powershell
$name = "ES.01_AnalisiInput"
& "C:\msys64\ucrt64\bin\gcc.exe" -Wall -Wextra -std=c11 ".\$name.c" -o ".\$name.exe"
```

The `$name` variable identifies the source file without its extension. The `&` operator allows PowerShell to launch GCC using the compiler's full path. Compilation creates the corresponding `.exe` file.

#### 4. Running the programs

In MSYS2 UCRT64, run the executable with:

```bash
./"$name.exe"
```

In the Visual Studio Code PowerShell terminal, run the executable from its folder, for example:

```powershell
./ES.01_AnalisiInput.exe
```

Compilation and execution are separate operations: GCC compiles the `.c` source file, while the generated `.exe` file is subsequently run from the terminal.

### Exercise list

The collection is organized into separate folders, one for each exercise. Each folder contains the C source file, the Windows executable and a dedicated README describing the exercise.

| Exercise | Category |
|---|---|
| [ES.01_AnalisiInput](./ES.01_AnalisiInput/) | Exercise |
| [ES.02_TrovaMassimo](./ES.02_TrovaMassimo/) | Exercise |
| [ES.03_ParteInteraFrazionaria](./ES.03_ParteInteraFrazionaria/) | Exercise |
| [ES.04_QuozienteResto](./ES.04_QuozienteResto/) | Exercise |
| [ES.05_VerificaBisestile](./ES.05_VerificaBisestile/) | Exercise |
| [ES.06_ClassificazioneCarattere](./ES.06_ClassificazioneCarattere/) | Exercise |
| [ES.07_CifraBinaria](./ES.07_CifraBinaria/) | Exercise |
| [ES.08_PotenzaDue](./ES.08_PotenzaDue/) | Exercise |
| [ES.09_ContaCifre](./ES.09_ContaCifre/) | Exercise |
| [ES.10_NumeroMinimo](./ES.10_NumeroMinimo/) | Exercise |
| [ES.11_NumeroInvertito](./ES.11_NumeroInvertito/) | Exercise |
| [ES.12_QuozientePerSomme](./ES.12_QuozientePerSomme/) | Exercise |
| [ES.13_VerificaParita](./ES.13_VerificaParita/) | Exercise |
| [ES.14_CalcoloFattoriale](./ES.14_CalcoloFattoriale/) | Exercise |
| [ES.15_TrovaDivisori](./ES.15_TrovaDivisori/) | Exercise |
| [ES.16_CalcoloMCM](./ES.16_CalcoloMCM/) | Exercise |
| [ES.17_SommaDoppi](./ES.17_SommaDoppi/) | Exercise |
| [ES.18_CinqueDivisioniIntere](./ES.18_CinqueDivisioniIntere/) | Exercise |
| [ES.19_StampaNumeriProgressiva](./ES.19_StampaNumeriProgressiva/) | Exercise |
| [ES.20_RicercaMultiplo](./ES.20_RicercaMultiplo/) | Exercise |
| [ES.21_SommaDieciNumeri](./ES.21_SommaDieciNumeri/) | Exercise |
| [ES.22_ContaDivisori](./ES.22_ContaDivisori/) | Exercise |
| [ES.23_VerificaSePrimo](./ES.23_VerificaSePrimo/) | Exercise |
| [ES.24_StampaSequenzaInversa](./ES.24_StampaSequenzaInversa/) | Exercise |
| [ES.25_TrovaMassimoVettore](./ES.25_TrovaMassimoVettore/) | Exercise |
| [ES.26_RicercaNumeriPrimi](./ES.26_RicercaNumeriPrimi/) | Exercise |
| [ES.27_FrequenzaCifreNumero](./ES.27_FrequenzaCifreNumero/) | Exercise |
| [ES.28_ContaDivisoriCinqueNumeri](./ES.28_ContaDivisoriCinqueNumeri/) | Exercise |
| [ES.29_DivisioniMultiple](./ES.29_DivisioniMultiple/) | Exercise |
| [ES.30_TrasposizioneMatrice](./ES.30_TrasposizioneMatrice/) | Exercise |
| [ES.31_CalcoloMCD](./ES.31_CalcoloMCD/) | Exercise |
| [ES.32_FrazioniMinimiTermini](./ES.32_FrazioniMinimiTermini/) | Exercise |
| [ES.33_RicercaColonnaMassima](./ES.33_RicercaColonnaMassima/) | Exercise |
| [ES.34_SommaRighe](./ES.34_SommaRighe/) | Exercise |
| [ES.35_MediaColonne](./ES.35_MediaColonne/) | Exercise |
| [ES.36_DaBinarioADecimale](./ES.36_DaBinarioADecimale/) | Exercise |
| [ES.37_DaBinarioADecimalePotenza2](./ES.37_DaBinarioADecimalePotenza2/) | Exercise |
| [ES.38_ProdottoScalareMatriceVettore](./ES.38_ProdottoScalareMatriceVettore/) | Exercise |
| [ES.39_RicercaCarattere](./ES.39_RicercaCarattere/) | Exercise |
| [ES.40_InvertiMaiuscoleMinuscole](./ES.40_InvertiMaiuscoleMinuscole/) | Exercise |
| [ES.41_AnagrammaCasuale](./ES.41_AnagrammaCasuale/) | Exercise |
| [ES.42_ParolaInvertita](./ES.42_ParolaInvertita/) | Exercise |
| [ES.43_OccorrenzaLettereAlfabeto](./ES.43_OccorrenzaLettereAlfabeto/) | Exercise |
| [ES.44_ConfrontoParole](./ES.44_ConfrontoParole/) | Exercise |
| [ES.45_ConfrontoSequenzaParole](./ES.45_ConfrontoSequenzaParole/) | Exercise |
| [ES.46_CalcoloMediaDueNumeri](./ES.46_CalcoloMediaDueNumeri/) | Exercise |
| [ES.47_RicercaNumeriPrimiInferioreSuperiore](./ES.47_RicercaNumeriPrimiInferioreSuperiore/) | Exercise |
| [ES.48_MassimoNumeroDivisori](./ES.48_MassimoNumeroDivisori/) | Exercise |
| [ES.49_RiduzioneFrazioniAiMinimiTermini](./ES.49_RiduzioneFrazioniAiMinimiTermini/) | Exercise |
| [ES.50_RicercaMassimoVettore](./ES.50_RicercaMassimoVettore/) | Exercise |
| [ES.51_RicercaMassimoMatrice](./ES.51_RicercaMassimoMatrice/) | Exercise |
| [ES.52_RicercaNumeriPrimiInferioreSuperiorePuntatori](./ES.52_RicercaNumeriPrimiInferioreSuperiorePuntatori/) | Exercise |
| [ES.53_DivisionePerSommePuntatori](./ES.53_DivisionePerSommePuntatori/) | Exercise |
| [ES.54_SommaRigheMatrice](./ES.54_SommaRigheMatrice/) | Exercise |
| [ES.55_SommaRigheMatricePositiviNegativi](./ES.55_SommaRigheMatricePositiviNegativi/) | Exercise |
| [ES.56_GenerazioneVettoreOrdinato](./ES.56_GenerazioneVettoreOrdinato/) | Exercise |
| [ES.57_GestioneVettoreOrdinato](./ES.57_GestioneVettoreOrdinato/) | Exercise |
| [ES.58_InserimentoCognomi](./ES.58_InserimentoCognomi/) | Exercise |
| [ES.59_GestioneElencoCognomi](./ES.59_GestioneElencoCognomi/) | Exercise |
| [ES.60_TrasformazioneGeometrica](./ES.60_TrasformazioneGeometrica/) | Exercise |
| [ES.61_CalcoloPerimetroTriangolo](./ES.61_CalcoloPerimetroTriangolo/) | Exercise |
| [ES.62_OrarioPrecedenteSuccessivo](./ES.62_OrarioPrecedenteSuccessivo/) | Exercise |
| [ES.63_GiocoTris](./ES.63_GiocoTris/) | Exercise |
| [ES.64_PariDispariDa100](./ES.64_PariDispariDa100/) | Programming exercise |
| [ES.65_Generazione5NumeriNegativi](./ES.65_Generazione5NumeriNegativi/) | Programming exercise |
| [ES.66_InversioneFraseMaiuscoleMinuscole](./ES.66_InversioneFraseMaiuscoleMinuscole/) | Programming exercise |
| [ES.67_ConfrontoSommePariDispariRiga](./ES.67_ConfrontoSommePariDispariRiga/) | Programming exercise |
| [ES.68_ConfrontoOreIntervallo](./ES.68_ConfrontoOreIntervallo/) | Programming exercise |
| [ES.69_GestioneTemperatureGiornaliere](./ES.69_GestioneTemperatureGiornaliere/) | Personal further study |
| [ES.70_GestioneCatenaCinema](./ES.70_GestioneCatenaCinema/) | Personal further study |

### Compilation notes

The programs were compiled with GCC in the MSYS2 UCRT64 environment, using the ISO C11 standard and enabling compiler warnings.

The `.exe` files are intended for Windows and are provided alongside their corresponding source files so that the programs can be reviewed and run without recompilation.

The `.c` source code is the primary reference for studying, reviewing and recompiling the programs.
