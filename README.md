Elementi di Informatica e Programmazione – Linguaggio C

Raccolta di esercizi e approfondimenti realizzati in linguaggio C nell'ambito del percorso universitario di Ingegneria delle Tecnologie per l'Impresa Digitale presso l'Università degli Studi di Brescia.

La repository documenta il percorso di apprendimento e applicazione dei principali concetti della programmazione procedurale, attraverso esercitazioni, attività di programmazione e approfondimenti di complessità crescente.

Informazioni sul corso:

•	Università: Università degli Studi di Brescia (UniBS)
•	Corso di laurea: Ingegneria delle Tecnologie per l'Impresa Digitale
•	Insegnamento: Elementi di Informatica e Programmazione
•	Anno accademico: 2023/2024 
•	Periodo: Primo Anno - Primo Semestre

Descrizione:

La repository raccoglie 70 programmi realizzati in linguaggio C durante il percorso di apprendimento universitario e successivamente ampliati con ulteriori attività di approfondimento.

Gli esercizi affrontano problemi di difficoltà progressiva e permettono di applicare i principali costrutti del linguaggio C, partendo dalle operazioni fondamentali fino ad arrivare all'elaborazione di strutture dati, alla gestione di stringhe, all'utilizzo dei puntatori e alla risoluzione di problemi più articolati.

La raccolta comprende esercitazioni svolte durante il corso, esercizi di programmazione e approfondimenti personali sviluppati per consolidare e ampliare le competenze acquisite.

Tecnologie e strumenti utilizzati:

Tecnologia/Strumento    Utilizzo
Linguaggio C            Sviluppo dei programmi
Standard ISO C11        Standard del linugaggio usato per compilare
GCC                     Compilatore C
MSYS2 UCRT64            Ambiente per installazione e uso di GCC
Visual Studio Code	    Ambiente di sviluppo e modifica dei sorgenti
Windows	                Sistema operativo utilizzato

Ambiente di sviluppo e compilazione:

1. Sviluppo dei programmi:

I programmi sono stati scritti e sviluppati utilizzando Visual Studio Code, ambiente di sviluppo utilizzato per la creazione, la modifica e la gestione dei file sorgente con estensione .c.

2. Installazione del compilatore GCC:

Per compilare i programmi è stato utilizzato GCC (GNU Compiler Collection), installato attraverso l'ambiente MSYS2 UCRT64.

Procedura di installazione:

1.	Download e installazione di MSYS2.

2.	Apertura del terminale MSYS2 UCRT64.

3.	Installazione del compilatore GCC mediante il gestore di pacchetti pacman, utilizzando il comando:
       pacman -S --needed mingw-w64-ucrt-x86_64-gcc
Il comando installa il compilatore GCC e le dipendenze necessarie per l'ambiente UCRT64.

3. Compilazione dei programmi:

La compilazione dei sorgenti può essere effettuata utilizzando due modalità: il terminale MSYS2 UCRT64 oppure il terminale PowerShell integrato in Visual Studio Code.

Compilazione tramite terminale MSYS2 UCRT64:

Per accedere alla cartella di lavoro da MSYS2 è necessario utilizzare il comando:
cd "/c/PERCORSO/DELLA/CARTELLA/Programmazione in C"

Per compilare un singolo programma, eseguire i seguenti comandi:
nome="ES.1_AnalisiInput"
gcc -Wall -Wextra -std=c11 "$nome.c" -o "$nome.exe"

Dove:
•	gcc richiama il compilatore.
•	-Wall abilita la segnalazione delle principali categorie di warning.
•	-Wextra abilita ulteriori avvisi.
•	-std=c11 specifica l'utilizzo dello standard C11.
•	"$nome.c" identifica il file sorgente da compilare.
•	-o "$nome.exe" specifica il nome del file eseguibile da generare.

Compilazione tramite terminale PowerShell di Visual Studio Code:

In alternativa, è possibile compilare un programma direttamente dal terminale PowerShell integrato in Visual Studio Code, utilizzando il percorso completo dell'eseguibile GCC installato tramite MSYS2.

Dopo essersi posizionati nella cartella contenente il file sorgente, eseguire i seguenti comandi:
$nome = "ES.1_AnalisiInput"
& "C:\msys64\ucrt64\bin\gcc.exe" -Wall -Wextra -std=c11 ".\$nome.c" -o ".\$nome.exe"

La variabile $nome identifica il nome del file sorgente senza estensione. L'operatore & consente a PowerShell di avviare GCC specificando il percorso completo del compilatore.

La compilazione produce un file eseguibile con estensione .exe, corrispondente al programma sorgente.

4. Esecuzione dei programmi:

I programmi compilati possono essere eseguiti direttamente dal terminale MSYS2 UCRT64, utilizzando il comando:
./"$nome.exe"

In alternativa, gli eseguibili possono essere avviati dal terminale integrato di Visual Studio Code, utilizzando PowerShell e posizionandosi nella cartella contenente il programma dove viene eseguito il comando:
./ES.1_AnalisiInput.exe

La compilazione e l'esecuzione sono quindi due operazioni distinte: il file .c viene compilato mediante GCC, mentre il file .exe generato può essere successivamente eseguito dal terminale.

Elenco degli esercizi

La raccolta è organizzata in cartelle indipendenti, una per ciascun esercizio.
Ogni cartella contiene:
•	Il codice sorgente in linguaggio C (file.c).
•	Il programma eseguibile per Windows file(.exe).
•	Un README dedicato con la descrizione dell'esercizio.

Esercizio	                                        Categoria
ES.1_AnalisiInput                                       Esercitazione
ES.2_TrovaMassimo                                       Esercitazione
ES.3_ParteInteraFrazionaria                             Esercitazione
ES.4_QuozienteResto                                     Esercitazione
ES.5_VerificaBisestile                                  Esercitazione
ES.6_ClassificazioneCarattere                           Esercitazione
ES.7_CifraBinaria                                       Esercitazione
ES.8_PotenzaDue                                         Esercitazione
ES.9_ContaCifre                                         Esercitazione
ES.10_NumeroMinimo                                      Esercitazione
ES.11_NumeroInvertito                                   Esercitazione
ES.12_QuozientePerSomme                                 Esercitazione
ES.13_VerificaParita                                    Esercitazione
ES.14_CalcoloFattoriale                                 Esercitazione
ES.15_TrovaDivisori                                     Esercitazione
ES.16_CalcoloMCM                                        Esercitazione
ES.17_SommaDoppi                                        Esercitazione
ES.18_CinqueDivisioniIntere                             Esercitazione
ES.19_StampaNumeriProgressiva                           Esercitazione
ES.20_RicercaMultiplo                                   Esercitazione
ES.21_SommaDieciNumeri                                  Esercitazione
ES.22_ContaDivisori                                     Esercitazione
ES.23_VerificaSePrimo                                   Esercitazione
ES.24_StampaSequenzaInversa                             Esercitazione
ES.25_TrovaMassimoVettore                               Esercitazione
ES.26_RicercaNumeriPrimi                                Esercitazione
ES.27_FrequenzaCifreNumero                              Esercitazione
ES.28_ContaDivisoriCinqueNumeri                         Esercitazione
ES.29_DivisioniMultiple                                 Esercitazione
ES.30_TrasposizioneMatrice                              Esercitazione
ES.31_CalcoloMCD                                        Esercitazione
ES.32_FrazioniMinimiTermini                             Esercitazione
ES.33_RicercaColonnaMassima                             Esercitazione
ES.34_SommaRighe                                        Esercitazione
ES.35_MediaColonne                                      Esercitazione
ES.36_DaBinarioADecimale                                Esercitazione
ES.37_DaBinarioADecimalePotenza2                        Esercitazione
ES.38_ProdottoScalareMatriceVettore                     Esercitazione
ES.39_RicercaCarattere                                  Esercitazione
ES.40_InvertiMaiuscoleMinuscole                         Esercitazione
ES.41_AnagrammaCasuale                                  Esercitazione
ES.42_ParolaInvertita                                   Esercitazione
ES.43_OccorrenzaLettereAlfabeto                         Esercitazione
ES.44_ConfrontoParole                                   Esercitazione
ES.45_ConfrontoSequenzaParole                           Esercitazione
ES.46_CalcoloMediaDueNumeri                             Esercitazione
ES.47_RicercaNumeriPrimiInferioreSuperiore              Esercitazione
ES.48_MassimoNumeroDivisori                             Esercitazione
ES.49_RiduzioneFrazioniAiMinimiTermini                  Esercitazione
ES.50_RicercaMassimoVettore                             Esercitazione
ES.51_RicercaMassimoMatrice                             Esercitazione
ES.52_RicercaNumeriPrimiInferioreSuperiorePuntatori     Esercitazione
ES.53_DivisionePerSommePuntatori                        Esercitazione
ES.54_SommaRigheMatrice                                 Esercitazione
ES.55_SommaRigheMatricePositiviNegativi                 Esercitazione
ES.56_GenerazioneVettoreOrdinato                        Esercitazione
ES.57_GestioneVettoreOrdinato                           Esercitazione
ES.58_InserimentoCognomi                                Esercitazione
ES.59_GestioneElencoCognomi                             Esercitazione
ES.60_TrasformazioneGeometrica                          Esercitazione
ES.61_CalcoloPerimetroTriangolo                         Esercitazione
ES.62_OrarioPrecedenteSuccessivo                        Esercitazione
ES.63_Elaborato_Tris                                    Esercitazione

ES.64_PariDispariDa100                  Esercizio di programmazione      
ES.65_Generazione5NumeriNegativi        Esercizio di programmazione
ES.66_InversioneFraseMaiuscoleMinuscole Esercizio di programmazione
ES.67_ConfrontoSommePariDispariRiga     Esercizio di programmazione
ES.68_ConfrontoOreIntervallo            Esercizio di programmazione
ES.69_GestioneTemperatureGiornaliere    Approfondimento personale
ES.70_GestioneCatenaCinema              Approfondimento personale

Note sulla compilazione:

I programmi sono stati compilati utilizzando GCC nell'ambiente MSYS2 UCRT64, specificando lo standard ISO C11 e abilitando le opzioni di segnalazione dei warning.

Gli eseguibili .exe sono destinati all'ambiente Windows e sono forniti insieme ai rispettivi sorgenti per consentire la consultazione e l'esecuzione dei programmi senza dover necessariamente effettuare una nuova compilazione.

Il codice sorgente .c rappresenta il riferimento principale per lo studio, la consultazione e la ricompilazione dei programmi.
