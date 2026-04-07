# unistd.h en C

`unistd.h` signifie :

```
UNIX STanDard heaDer
```

C'est une bibliothèque utilisée principalement sur :

```
Linux
Unix
macOS
```

Elle permet d'accéder à des fonctions du système d'exploitation :

```
gestion des fichiers
gestion des processus
entrées/sorties bas niveau
gestion des répertoires
communication (pipes)
temporisation
```

Très utilisée en :

```
programmation système
programmation réseau
programmation bas niveau
```

---

# 1. Inclusion

```c
#include <unistd.h>
```

---

# 2. Fonctions principales

| fonction | rôle |
|---------|------|
| read | lire depuis un fichier ou socket |
| write | écrire dans un fichier ou socket |
| close | fermer fichier ou socket |
| sleep | pause du programme |
| getpid | obtenir PID processus |
| fork | créer processus |
| exec | lancer programme |
| pipe | communication entre processus |
| chdir | changer répertoire |
| getcwd | obtenir répertoire courant |
| unlink | supprimer fichier |

---

# 3. read()

Lire des données depuis :

```
fichier
socket
entrée standard
pipe
```

```c
ssize_t read(int fd, void *buffer, size_t count);
```

Exemple :

```c
char buffer[100];

read(fd, buffer, 100);
```

---

# 4. write()

Écrire des données.

```c
ssize_t write(int fd, const void *buffer, size_t count);
```

Exemple :

```c
write(1, "Bonjour\n", 8);
```

| valeur fd | signification |
|----------|--------------|
| 0 | stdin |
| 1 | stdout |
| 2 | stderr |

---

# 5. close()

Fermer un fichier ou une socket.

```c
close(fd);
```

Exemple :

```c
close(client_fd);
```

Très utilisé en réseau.

---

# 6. sleep()

Met le programme en pause.

```c
sleep(5);
```

Pause :

```
5 secondes
```

---

# 7. getpid()

Retourne l'identifiant du processus.

```c
int pid = getpid();
```

Chaque programme possède un PID unique.

---

# 8. fork()

Créer un nouveau processus.

```c
pid_t pid;

pid = fork();
```

Résultat :

```
2 processus
```

| processus | valeur retournée |
|----------|-----------------|
| parent | PID enfant |
| enfant | 0 |

---

# 9. exec()

Permet d'exécuter un programme.

```c
execl("/bin/ls", "ls", NULL);
```

Remplace le programme courant.

---

# 10. pipe()

Créer un canal de communication entre processus.

```c
int fd[2];

pipe(fd);
```

Utilisé pour :

```
IPC (communication inter-processus)
```

---

# 11. chdir()

Changer de répertoire.

```c
chdir("/home/user");
```

---

# 12. getcwd()

Obtenir le répertoire courant.

```c
char buffer[100];

getcwd(buffer, 100);
```

---

# 13. unlink()

Supprimer un fichier.

```c
unlink("test.txt");
```

---

# 14. Exemple 

```c
#include <stdio.h>
#include <unistd.h>

int main()
{
    write(1, "Bonjour\n", 8);

    sleep(2);

    return 0;
}
```

---

# 15. Utilisation en réseau

Très fréquent :

```c
read(socket_fd, buffer, 1024);

write(socket_fd, message, taille);

close(socket_fd);
```

---

# 16. Différence stdio vs unistd

| stdio.h | unistd.h |
|--------|----------|
| printf | write |
| scanf | read |
| haut niveau | bas niveau |
| formatage | brut |

Exemple :

```c
printf("hello");
```

vs

```c
write(1, "hello", 5);
```

---

# 17. Résumé

| fonction | rôle |
|---------|------|
| read | lire données |
| write | écrire données |
| close | fermer ressource |
| sleep | pause |
| fork | créer processus |
| exec | lancer programme |
| pipe | communication processus |
| chdir | changer dossier |
| getcwd | dossier courant |
| unlink | supprimer fichier |

---

# 18. Définition 

unistd.h permet :

```
d'accéder aux fonctions bas niveau du système Unix/Linux
```