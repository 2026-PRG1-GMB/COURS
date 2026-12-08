# 2026 PRG1-E (GMB)

<a name="start"></a>Semaine
[01](readme.md#semaine_01)
[02](readme.md#semaine_02)
[03](readme.md#semaine_03)
[04](readme.md#semaine_04)
[05](readme.md#semaine_05)
[06](readme.md#semaine_06)
[07](readme.md#semaine_07)
[08](readme.md#semaine_08)
[09](readme.md#semaine_09)
[10](readme.md#semaine_10)
[11](readme.md#semaine_11)
[12](readme.md#semaine_12)
[13](readme.md#semaine_13)
[14](readme.md#semaine_14)
[15](readme.md#semaine_15)

---
> ## <a name="semaine_01"></a>SEMAINE 01 - 14.09.2026 - 20.09.2026 [⬆︎](readme.md#start)

### Lundi
- **Cours**
	- Bienvenue
	- Présentation générale
	- Fiche unité PRG1
	- Règles de cours et laboratoires
	- Professeur et assistant
	- **GitHub**
		- https://github.com/2026-PRG1-GMB/COURS
		- https://github.com/HEIGVD-PRG1/PRG1_Recueil_Exercices
	- **MS-Teams**
		- inscription => 4vw11kz
		- présentation / objectifs

	- **Discussion (amélioration enseignement)**
		- Prévoir démo IDE et debugger			- Travailler les pseudo-code
		- exercices avec codes à compléter (revoir TE)
		- Plus d’accompagnement pour commencer les exercices
		- Plus d’exercices corrigés ensemble 
		- Quizz de review (socrative)
		- Prévoir des minis test à blanc
		- Revoir Class avec propriétés static / const


	- chap 0 : terminé

- **Labo**
	- chap 1 : terminé
	- exercices chap 1 : terminé et corrigé

### Mardi
- **Cours et labo**
	- chap 2 => slide 40
	- exercices chap 1 : fait et corrigés
	- exercices chap 2 : 

---
> ## <a name="semaine_02"></a>SEMAINE 02 - 21.09.2026 - 27.09.2026 [⬆︎](readme.md#start)

### Lundi
- **CONGE**

### Mardi
- **Cours**
	- [Planning Général](../Planning_General.md)
	- [Profs et Assistants](../Profs_Assistants.md)
	- chap 2 => slide 68 (conversion)
	- exercices chap 2 : pas eu le temps

- **Labo**
	- [Labo-01 Suite de Wallis](../Laboratoires/Labo-01)
	- [Labo-02 Temps Trajet](../Laboratoires/Labo-02)

  - Installation CLion
  - Demo Git
  - Labo 02 - Calcul du temps de trajet

---
> ## <a name="semaine_03"></a>SEMAINE 03 - 28.09.2026 - 04.10.2026 [⬆︎](readme.md#start)

#### Lundi
- **Cours**
	- chap 2 => terminé
	- chap 3 => slide 12

- **Labo**
	- Labo-02 : revue
	- exercices chap 2 : revu
	- exercices chap 3 : 1, 2, 3, 7, 8, 10, 11

### Mardi
- **Cours**
	- chap 3 => slide 34

- **Labo**
	- exercices chap 3 : 4, 5, 6
	- correction exercices chap 3 :  1 à 11
   - exercices chap 3 : 12 à 19 pour lundi

	- [OpenDidact : Rev chap 1 et 2](https://opendidac.heig-vd.in/users/evaluations/cmulnzmgp00ktugn0x0m42lg2) pour lundi
   
### Question 5 (correction)

Nous cherchons à comparer deux valeurs réelles.
Compléter ce code pour indiquer si les valeurs sont à considérer comme égales.

**notes**

- la solution n'est pas de passer de `float` à `double` voire à `long double`
- aide `numeric_limits` [[lien](https://cplusplus.com/reference/limits/numeric_limits/)]

**NB** nous supposons les `float` codés sur 32 bits

~~~cpp
#include <iostream>
#include <cstdlib>
#include <limits>
#include <iomanip>

using namespace std;

int main() {
float gauche, droite;
cin >> gauche >> droite;

    cout << setprecision(6) << std::fixed;
    cout << gauche << " == " << droite << endl;

    bool correct = /* < à compléter ici > */;
    cout << "Ce résultat est correct : " << boolalpha << correct << endl;

    return EXIT_SUCCESS;
}
~~~

---
> ## <a name="semaine_04"></a>SEMAINE 04 - 05.10.2026 - 11.10.2026 [⬆︎](readme.md#start)

#### Lundi
- **Cours**
	- chap 3 => terminé
	- [OpenDidact : Rev chap 1 et 2](https://opendidac.heig-vd.in/users/evaluations/cmulnzmgp00ktugn0x0m42lg2) ouvert à la relecture

- **Labo**
	- Labo-03

### Mardi
- **Cours**
	- exercices chap 3 : à finir pour lundi prochain
   - [OpenDidact : Rev chap 1 et 2](https://opendidac.heig-vd.in/users/evaluations/cmulnzmgp00ktugn0x0m42lg2) revu en classe
   - chap 4 => sllide 20

- **Labo**
	- Labo-03 : suite et fin
	- [Révision Chap 3](https://opendidac.heig-vd.in/users/evaluations/cmuwg7ljo02nfugn0poolx8hw)

---
> ## <a name="semaine_05"></a>SEMAINE 05 - 12.10.2026 - 18.10.2026 [⬆︎](readme.md#start)

#### Lundi
- **Cours**
	- chap 4 => slide 27

- **Labo**
	- Revue Exercices chap 3
	- Revue [Révision Chap 3](https://opendidac.heig-vd.in/users/evaluations/cmuwg7ljo02nfugn0poolx8hw)
	- Exercices chap 4 => .. 13

### Mardi
- **Cours**
	- chap 4 => slide 40

- **Labo**
	- Exercices chap 4 => .. 18

---
> ## 19.10.2026 - 25.10.2026 [⬆︎](readme.md#start)

# PAS DE COURS ☀️

---
> ## <a name="semaine_06"></a>SEMAINE 06 - 26.10.2026 - 01.11.2026 [⬆︎](readme.md#start)

### Lundi
- **Cours**
	- Cpp Reference Card
	- chap 4 => terminé
   - exercices chap 4 à terminé

- **Labo**
	- Condition de rendu des laboratoires
	- Labo-04

### Mardi
- **Cours**
  - chap 5 => slide 20
  - exercices chap 5 : 1 à 6
  - [Révision Chap 4](https://opendidac.heig-vd.in/users/evaluations/cmvqql1k4049gugn0ko6bxdiq)

- **Labo**
  - Labo-04

---
> ## <a name="semaine_07"></a>SEMAINE 07 - 02.11.2026 - 08.11.2026 [⬆︎](readme.md#start)

### Lundi
- **Cours**
  - chap 5 => slide 32

- **Labo**
  - revue exercices chap 5 : 1 à 6
  - exercices chap 5

### Mardi
- **Cours**
  - [Revue Révision Chap 4](https://opendidac.heig-vd.in/users/evaluations/cmvqql1k4049gugn0ko6bxdiq)
  - [Installation OpenDidact - App](https://opendidac.heig-vd.in/downloads)
  - [Test OpenDidac - App - code : LU3VJG](https://opendidac.heig-vd.in)
  - chap 5 => slide ..

- **Labo**
  - exercices chap 5

---
> ## <a name="semaine_08"></a>SEMAINE 08 - 09.11.2026 - 15.11.2026 [⬆︎](readme.md#start)

### Lundi
- **Cours**
  - chap 5 => à terminer
  - Chap 6 => slide 11

- **Labo**
  - revue exercices chap 5
  - préparation Evaluation no 1

### Mardi
- **EVALUATION no 1**

---
> ## <a name="semaine_09"></a>SEMAINE 09 - 16.11.2026 - 22.11.2026 [⬆︎](readme.md#start)

### Lundi
- **Cours**
  - exercices chap 5
  - Chap 6 => slide ..
  - exercices chap 6

- **Labo**
  - Labo 05

### Mardi
- **Cours**
  - Chap 6 => slide fin
  - exercices chap 6

- **Labo**
  - Labo 05

---
> ## <a name="semaine_10"></a>SEMAINE 10 - 23.11.2026 - 29.11.2026 [⬆︎](readme.md#start)

### Lundi
- **Cours**
  - [Révision Chap 5](https://opendidac.heig-vd.in/users/evaluations/cmwoxsjuj0ejqugn0n7jw3fac)
  - Chap 7 => slide 28

- **Labo**
  - Labo 05

### Mardi
- **Cours**
  - Chap 7 => terminé

- **Labo**
  - exercices chap 7

---
> ## <a name="semaine_11"></a>SEMAINE 11 - 30.11.2026 - 06.12.2026 [⬆︎](readme.md#start)

### Lundi
- **Cours**
	- [Révision Chap 5](https://opendidac.heig-vd.in/users/evaluations/cmwoxsjuj0ejqugn0n7jw3fac)
	- Chap 8 => slide 18

- **Labo**
	- Labo 06

### Mardi
- **Cours**
	- Chap 8 => slide 31

- **Labo**
	- Labo 06

---
> ## <a name="semaine_12"></a>SEMAINE 12 - 07.12.2026 - 13.12.2026 [⬆︎](readme.md#start)

### Lundi
- **Cours**
	- Chap 8 => slide 48

- **Labo**
   - Exercices chap 8
   - [Révision Chap 6, 7, 8](https://opendidac.heig-vd.in/users/evaluations/cmxdieuho04rovdiwzd9z047a)

### Mardi
- **Cours**
	- Chap 8 => slide ..

- **Labo**
   - Exercices chap 8
   - [Révision Chap 6, 7, 8](https://opendidac.heig-vd.in/users/evaluations/cmxdieuho04rovdiwzd9z047a)

---
> ## <a name="semaine_13"></a>SEMAINE 13 - 14.12.2026 - 20.12.2026 [⬆︎](readme.md#start)

### Lundi
- **Cours**

- **Labo**

### Mardi
- **Cours**

- **Labo**

---
> ## 21.12.2026 - 10.01.2027 [⬆︎](readme.md#start)

# PAS DE COURS

---
> ## <a name="semaine_14"></a>SEMAINE 14 - 11.01.2027 - 17.01.2027 [⬆︎](readme.md#start)

### Lundi
- **Cours**

- **Labo**

### Mardi
- **Cours**

- **Labo**

---
> ## <a name="semaine_15"></a>SEMAINE 15 - 18.01.2027 - 24.01.2027 [⬆︎](readme.md#start)

### Lundi
- **Cours**

- **Labo**

### Mardi
- **Cours**

- **Labo**

---
> ## 25.01.2026 - 31.01.2027 [⬆︎](readme.md#start)

# PAS DE COURS

---
> ## 01.02.2026 - 07.02.2027 [⬆︎](readme.md#start)

# EVALUATION