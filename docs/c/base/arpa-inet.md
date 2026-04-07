# arpa/inet.h en C (réseau)

`arpa/inet.h` est une bibliothèque utilisée en programmation réseau pour :

```
manipuler les adresses IP
convertir les formats d'adresses
convertir les nombres entre format machine et format réseau
```

Elle est très utilisée avec :

```
sockets TCP
sockets UDP
IPv4
```

---

# 1. Inclusion

```c
#include <arpa/inet.h>
```

---

# 2. Fonctions principales

| fonction | rôle |
|---------|------|
| htons | host → network short |
| htonl | host → network long |
| ntohs | network → host short |
| ntohl | network → host long |
| inet_pton | texte → binaire |
| inet_ntop | binaire → texte |
| inet_addr | texte → IP |
| inet_ntoa | IP → texte |

---

# 3. Conversion Host ↔ Network

Les ordinateurs stockent les nombres différemment :

```
little endian
big endian
```

Mais le réseau utilise :

```
network byte order = big endian
```

---

## htons

```c
uint16_t htons(uint16_t x);
```

Convertit :

```
host → network
16 bits
```

Utilisé pour :

```
ports TCP
ports UDP
```

Exemple :

```c
addr.sin_port = htons(8080);
```

---

## htonl

```c
uint32_t htonl(uint32_t x);
```

Convertit :

```
host → network
32 bits
```

Utilisé pour :

```
adresses IP
```

---

## ntohs

```c
uint16_t ntohs(uint16_t x);
```

Convertit :

```
network → host
```

---

## ntohl

```c
uint32_t ntohl(uint32_t x);
```

Convertit :

```
network → host
```

---

# 4. Conversion adresse IP texte → binaire

---

## inet_pton

```
presentation to network
```

Convertit :

```
texte → format binaire
```

Syntaxe :

```c
inet_pton(AF_INET, "192.168.1.10", &addr.sin_addr);
```

| paramètre | rôle |
|----------|------|
| AF_INET | IPv4 |
| texte | adresse IP |
| destination | structure in_addr |

---

# 5. Conversion binaire → texte

---

## inet_ntop

```
network to presentation
```

Convertit :

```
format binaire → texte
```

Exemple :

```c
char buffer[INET_ADDRSTRLEN];

inet_ntop(AF_INET, &addr.sin_addr, buffer, INET_ADDRSTRLEN);
```

Résultat :

```
192.168.1.10
```

---

# 6. Anciennes fonctions

---

## inet_addr

```c
addr.sin_addr.s_addr = inet_addr("192.168.1.10");
```

Convertit directement.

Moins recommandé aujourd'hui.

---

## inet_ntoa

```c
printf("%s", inet_ntoa(addr.sin_addr));
```

Retourne une chaîne.

---

# 7. Exemple complet client

```c
#include <arpa/inet.h>

struct sockaddr_in server;

server.sin_family = AF_INET;

inet_pton(AF_INET,
          "127.0.0.1",
          &server.sin_addr);
```

---

# 8. Exemple affichage IP

```c
char ip[INET_ADDRSTRLEN];

inet_ntop(AF_INET,
          &addr.sin_addr,
          ip,
          INET_ADDRSTRLEN);

printf("%s\n", ip);
```

---

# 9. Taille des adresses IP

| type | taille |
|------|--------|
| IPv4 | 32 bits |
| IPv6 | 128 bits |

arpa/inet supporte :

```
AF_INET
AF_INET6
```

---

# 10. Utilisation avec sockets

```c
struct sockaddr_in addr;

addr.sin_family = AF_INET;
addr.sin_port = htons(8080);

inet_pton(AF_INET,
          "192.168.1.10",
          &addr.sin_addr);
```

---

# 11. Résumé

| fonction | rôle |
|---------|------|
| htons | convertir port |
| htonl | convertir entier 32 bits |
| ntohs | conversion inverse |
| ntohl | conversion inverse |
| inet_pton | IP texte → binaire |
| inet_ntop | IP binaire → texte |
| inet_addr | ancienne conversion |
| inet_ntoa | ancienne conversion |

---

# 12. Définition

arpa/inet.h permet :

```
de manipuler et convertir les adresses IP et les valeurs réseau
```