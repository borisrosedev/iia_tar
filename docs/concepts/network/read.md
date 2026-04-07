# read(client_fd, buffer, 1024); en C (sockets)

```c
read(client_fd, buffer, 1024);
```

Cette instruction permet de :

> lire des données envoyées par le client via la socket TCP

Les données reçues sont stockées dans une zone mémoire appelée **buffer**.

---

# 1. Syntaxe

```c
ssize_t read(int fd, void *buffer, size_t count);
```

---

# 2. Signification des paramètres

| élément | signification |
|--------|--------------|
| client_fd | socket connectée au client |
| buffer | mémoire où stocker les données |
| 1024 | nombre maximum d'octets à lire |

---

# 3. Explication 

```c
read(client_fd, buffer, 1024);
```

signifie :

lire au maximum **1024 octets** provenant du client  
et placer ces données dans **buffer**

---

# 4. Exemple de buffer

```c
char buffer[1024];
```

le buffer peut contenir :

1024 caractères maximum.

---

# 5. Exemple complet

```c
char buffer[1024];

read(client_fd, buffer, 1024);

printf("Message reçu : %s\n", buffer);
```

Si le client envoie :

```
Bonjour serveur
```

alors :

buffer contiendra :

```
Bonjour serveur
```

---

# 6. Valeur de retour

```c
ssize_t bytes_read;
bytes_read = read(client_fd, buffer, 1024);
```

| valeur retournée | signification |
|-----------------|--------------|
| > 0 | nombre d'octets lus |
| 0 | connexion fermée |
| -1 | erreur |

---

# 7. Exemple avec vérification

```c
ssize_t n;

n = read(client_fd, buffer, 1024);

if(n > 0)
{
    printf("reçu : %s\n", buffer);
}
```

---

# 8. read vs recv

En réseau, on peut utiliser :

```c
read()
```

ou

```c
recv()
```

exemple :

```c
recv(client_fd, buffer, 1024, 0);
```

Les deux fonctionnent avec TCP.

---

# 9. Schéma d'utilisation

Serveur :

```
accept()
read()
send()
close()
```

Client :

```
connect()
send()
read()
close()
```

---

# 10. Attention au caractère nul

`read()` ne garantit pas l'ajout du caractère de fin de chaîne :

```c
'\0'
```

Donc on peut ajouter :

```c
buffer[n] = '\0';
```

---

# 11. Exemple sécurisé

```c
char buffer[1024];

ssize_t n = read(client_fd, buffer, 1023);

buffer[n] = '\0';

printf("%s\n", buffer);
```

---

# 12. Résumé

| élément | rôle |
|--------|------|
| read() | lit les données reçues |
| client_fd | socket connectée |
| buffer | mémoire de stockage |
| 1024 | taille max lue |
| valeur retournée | nombre d'octets lus |