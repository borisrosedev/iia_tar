# string.h en C

`string.h` est une bibliothèque standard du langage C qui permet de :

```
manipuler des chaînes de caractères (char[])
copier du texte
comparer du texte
mesurer la longueur d'une chaîne
concaténer du texte
rechercher du texte
```

Une chaîne de caractères en C est :

```
un tableau de char terminé par '\0'
```

---

# 1. Inclusion

```c
#include <string.h>
```

---

# 2. Fonctions principales

| fonction | rôle |
|---------|------|
| strlen | longueur d'une chaîne |
| strcpy | copier une chaîne |
| strncpy | copier avec limite |
| strcat | concaténer |
| strncat | concaténer avec limite |
| strcmp | comparer |
| strncmp | comparer avec limite |
| strchr | rechercher un caractère |
| strstr | rechercher un mot |
| memset | remplir mémoire |
| memcpy | copier mémoire |
| memmove | copier mémoire sécurisé |

---

# 3. strlen()

Retourne la longueur d'une chaîne.

```c
size_t strlen(const char *str);
```

Exemple :

```c
char txt[] = "Bonjour";

printf("%lu", strlen(txt));
```

Résultat :

```
7
```

Le caractère `\0` n'est pas compté.

---

# 4. strcpy()

Copie une chaîne dans une autre.

```c
char dest[20];

strcpy(dest, "Hello");
```

Après copie :

```
dest = "Hello"
```

---

# 5. strncpy()

Copie avec limite de taille.

```c
strncpy(dest, source, 5);
```

Permet d'éviter un dépassement mémoire.

---

# 6. strcat()

Concatène deux chaînes.

```c
char a[20] = "Hello ";

strcat(a, "World");
```

Résultat :

```
Hello World
```

---

# 7. strcmp()

Compare deux chaînes.

```c
strcmp("abc", "abc");
```

Résultat :

```
0
```

Valeurs possibles :

| résultat | signification |
|---------|--------------|
| 0 | identiques |
| <0 | première plus petite |
| >0 | première plus grande |

Exemple :

```c
if(strcmp(a,b) == 0)
{
    printf("identiques");
}
```

---

# 8. strchr()

Recherche un caractère.

```c
char *p;

p = strchr("bonjour", 'j');
```

Résultat :

```
"jour"
```

Retourne un pointeur vers le caractère trouvé.

---

# 9. strstr()

Recherche un mot.

```c
char *p;

p = strstr("bonjour monde", "monde");
```

Résultat :

```
"monde"
```

---

# 10. memset()

Remplit une zone mémoire.

```c
char buffer[10];

memset(buffer, 0, 10);
```

Initialise le buffer à zéro.

Très utilisé en réseau.

---

# 11. memcpy()

Copie de la mémoire.

```c
memcpy(dest, source, taille);
```

Plus rapide que strcpy.

Copie brute.

---

# 12. memmove()

Similaire à memcpy mais plus sécurisé.

Fonctionne même si les zones mémoire se chevauchent.

---

# 13. Exemple complet

```c
#include <stdio.h>
#include <string.h>

int main()
{
    char a[50] = "Bonjour";

    char b[50];

    strcpy(b, a);

    strcat(b, " monde");

    printf("%s\n", b);

    printf("longueur = %lu\n", strlen(b));

    return 0;
}
```

Résultat :

```
Bonjour monde
longueur = 13
```

---

# 14. Pourquoi string.h est important ?

Utilisé dans :

- manipulation texte
- réseau
- parsing protocoles
- HTTP
- fichiers
- sécurité
- logs

---

# 15. Attention aux erreurs

Exemple dangereux :

```c
char a[5];

strcpy(a, "Bonjour");
```

Problème :

```
buffer overflow
```

La chaîne est trop grande.

---

# 16. Résumé

| fonction | rôle |
|---------|------|
| strlen | longueur chaîne |
| strcpy | copier chaîne |
| strcat | concaténer |
| strcmp | comparer |
| strchr | trouver caractère |
| strstr | trouver mot |
| memset | remplir mémoire |
| memcpy | copier mémoire |

---

# 17. Définition 

string.h permet :

```
de manipuler des chaînes de caractères en C
```