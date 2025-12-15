## Description

Ce projet a pour objectif d’illustrer deux paradigmes algorithmiques fondamentaux en informatique à travers des exemples concrets en langage C :

- **Divide & Conquer** avec l’implémentation de l’algorithme de tri **Merge Sort**, qui utilise la récursivité pour diviser un tableau, trier les sous-tableaux et les fusionner.
- **Backtracking** avec la résolution du problème des **N-Dames (N = 4)**, qui consiste à placer des reines sur un échiquier sans conflit en explorant récursivement toutes les configurations possibles.

Le projet met en œuvre la récursivité, la gestion des tableaux et une organisation modulaire du code en plusieurs fichiers C et H.

---

## Instructions pour exécuter le projet

### Compilation

Assurez-vous d’avoir un compilateur C (GCC recommandé), puis exécutez la commande suivante dans le répertoire du projet :

```bash
gcc main.c merge_sort.c n_queens.c -o tp_algo
./tp_algo