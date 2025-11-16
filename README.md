# Mix di due array ordinati

**Lingua:** C (C ANSI 89)  
**Autore:** Antonio Agrelli  

## Descrizione
Programma in C che legge due array di interi (massimo 50 elementi ciascuno), li ordina separatamente, li fonde in un unico array crescente e rimuove tutti i duplicati.  

## Funzionalità
- Lettura di due array di interi tramite input da tastiera  
- Ordinamento separato dei due array  
- Fusione dei due array in un array crescente  
- Rimozione dei valori duplicati  
- Stampa dell’array risultante  

## Esempio di esecuzione
Input:
10 12
15 3 8 3 9 1 7 15 2 8
4 2 6 9 7 10 12 1 6 5 3 11

Output:
1 2 3 4 5 6 7 8 9 10 11 12 15

## Come eseguire
Compilare ed eseguire il programma da terminale:

```bash
gcc -o MixArray MixArray.c
./MixArray