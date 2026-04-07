# stdio.h en C

`stdio.h` signifie :

```
STanDard Input Output
```

C'est une bibliothèque standard du langage C qui permet de :

```
lire des données
écrire des données
afficher du texte
manipuler des fichiers
```

---

# 1. Inclusion

Pour utiliser les fonctions d'entrée/sortie :

```c
#include <stdio.h>
```

---

# 2. Rôle de stdio.h

Cette bibliothèque fournit des fonctions pour :

| type d'opération | exemple de fonction |
|-----------------|--------------------|
| affichage écran | printf |
| lecture clavier | scanf |
| lecture fichier | fread |
| écriture fichier | fwrite |
| ouverture fichier | fopen |
| fermeture fichier | fclose |
| lecture ligne | fgets |
| écriture ligne | fputs |

---

# 3. Fonction printf()

Permet d'afficher du texte dans le terminal.

```c
printf("Bonjour");
```

Avec une variable :

```c
int age = 25;

printf("Age = %d\n", age);
```

---

# 4. Spécificateurs de format

| symbole | type |
|--------|------|
| %d | entier |
| %i | entier |
| %f | float |
| %lf | double |
| %c | caractère |
| %s | chaîne |
| %u | entier non signé |
| %ld | long |
| %lu | unsigned long |
| %x | hexadécimal |

Exemple :

```c
printf("%d %f %c %s\n", 10, 3.14, 'A', "hello");
```

---

# 5. Fonction scanf()

Permet de lire une valeur saisie par l'utilisateur.

```c
int x;

scanf("%d", &x);
```

Important :

```
&
```

représente l'adresse mémoire de la variable.

---

# 6. Exemple complet entrée / sortie

```c
#include <stdio.h>

int main()
{
    int age;

    printf("Entrez votre age : ");

    scanf("%d", &age);

    printf("Vous avez %d ans\n", age);

    return 0;
}
```

---

# 7. Lecture de chaîne avec fgets()

```c
char nom[50];

fgets(nom, 50, stdin);
```

| élément | rôle |
|--------|------|
| nom | buffer |
| 50 | taille max |
| stdin | clavier |

---

# 8. Gestion des fichiers

## ouvrir un fichier

```c
FILE *f;

f = fopen("test.txt", "r");
```

Modes :

| mode | signification |
|-----|--------------|
| r | lecture |
| w | écriture |
| a | ajout |
| rb | lecture binaire |
| wb | écriture binaire |

---

## écrire dans un fichier

```c
fprintf(f, "Bonjour");
```

---

## lire un fichier

```c
char buffer[100];

fgets(buffer, 100, f);
```

---

## fermer un fichier

```c
fclose(f);
```

---

# 9. Objet FILE

stdio utilise un type spécial :

```c
FILE
```

Exemple :

```c
FILE *fichier;
```

FILE représente :

un flux de données.

---

# 10. Flux standards

| flux | description |
|------|-------------|
| stdin | entrée standard (clavier) |
| stdout | sortie standard (écran) |
| stderr | erreurs |

Exemple :

```c
fprintf(stderr, "erreur\n");
```

---

# 11. Exemple complet fichier

```c
#include <stdio.h>

int main()
{
    FILE *f;

    f = fopen("test.txt", "w");

    fprintf(f, "Bonjour fichier\n");

    fclose(f);

    return 0;
}
```

---

# 12. Pourquoi stdio.h est important ?

Utilisé dans :

- programmes s
- systèmes
- réseau
- fichiers
- logs
- debugging

---

# 13. Résumé

| élément | rôle |
|--------|------|
| stdio.h | bibliothèque entrée/sortie |
| printf | afficher |
| scanf | lire |
| fopen | ouvrir fichier |
| fclose | fermer fichier |
| fgets | lire ligne |
| fprintf | écrire fichier |
| FILE | flux de données |

---

# 14. Définition 

stdio.h permet :

```
d'afficher des informations
de lire des données
de manipuler des fichiers
```