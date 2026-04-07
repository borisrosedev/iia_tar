# stdlib.h en C

`stdlib.h` signifie :

```
STanDard LIBrary
```

C'est une bibliothèque standard du langage C qui fournit :

```
des fonctions générales utiles pour la gestion de la mémoire,
les conversions de données,
la génération de nombres aléatoires,
la gestion du programme.
```

---

# 1. Inclusion

```c
#include <stdlib.h>
```

---

# 2. Rôle principal de stdlib.h

Cette bibliothèque permet :

| domaine | fonctions principales |
|--------|----------------------|
| allocation mémoire | malloc, calloc, realloc, free |
| conversion | atoi, atof, strtol |
| aléatoire | rand, srand |
| arrêt programme | exit |
| tri | qsort |
| recherche | bsearch |
| variables environnement | getenv |

---

# 3. Allocation dynamique mémoire

Permet de réserver de la mémoire pendant l'exécution.

---

## malloc

```c
void *malloc(size_t taille);
```

Exemple :

```c
int *tab;

tab = malloc(10 * sizeof(int));
```

Cela réserve :

```
mémoire pour 10 entiers
```

---

## calloc

```c
void *calloc(size_t n, size_t taille);
```

Exemple :

```c
int *tab;

tab = calloc(10, sizeof(int));
```

Différence :

```
calloc initialise la mémoire à 0
```

---

## realloc

Permet de modifier la taille mémoire.

```c
tab = realloc(tab, 20 * sizeof(int));
```

---

## free

Libère la mémoire :

```c
free(tab);
```

Important :

toujours libérer la mémoire.

---

# 4. Conversion de chaînes

Convertir du texte en nombre.

---

## atoi

```c
int x = atoi("123");
```

résultat :

```
123
```

---

## atof

```c
double x = atof("3.14");
```

résultat :

```
3.14
```

---

## strtol

Conversion plus sécurisée :

```c
long x = strtol("123", NULL, 10);
```

---

# 5. Nombres aléatoires

---

## rand

```c
int x = rand();
```

génère un nombre pseudo-aléatoire.

---

## srand

initialise le générateur :

```c
srand(10);
```

souvent utilisé avec :

```c
srand(time(NULL));
```

---

# 6. Arrêt du programme

## exit

```c
exit(0);
```

| valeur | signification |
|-------|--------------|
| 0 | succès |
| autre | erreur |

---

# 7. Exemple complet malloc

```c
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *tab;

    tab = malloc(5 * sizeof(int));

    tab[0] = 10;
    tab[1] = 20;

    printf("%d\n", tab[0]);

    free(tab);

    return 0;
}
```

---

# 8. Exemple nombres aléatoires

```c
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    srand(time(NULL));

    int x = rand();

    printf("%d\n", x);

    return 0;
}
```

---

# 9. Pourquoi stdlib.h est important ?

Utilisé dans :

- gestion mémoire
- structures dynamiques
- tableaux dynamiques
- parsing données
- algorithmes
- systèmes
- réseau
- sécurité

---

# 10. Résumé

| fonction | rôle |
|---------|------|
| malloc | allouer mémoire |
| calloc | allouer mémoire initialisée |
| realloc | redimensionner mémoire |
| free | libérer mémoire |
| atoi | convertir string en int |
| atof | convertir string en float |
| rand | nombre aléatoire |
| srand | initialiser aléatoire |
| exit | arrêter programme |

---

# 11. Définition

stdlib.h permet :

```
de gérer la mémoire,
convertir des valeurs,
générer des nombres aléatoires,
contrôler l'exécution du programme
```