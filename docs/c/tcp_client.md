# htons en C (réseau)

`htons` signifie :

```
Host TO Network Short
```

Il s'agit d'une fonction qui permet de :

```
convertir un entier 16 bits (short) du format interne de la machine
vers le format standard utilisé sur le réseau (big endian)
```

Elle est principalement utilisée pour :

```
les numéros de port TCP et UDP
```

---

# 1. Pourquoi htons est nécessaire ?

Les ordinateurs peuvent stocker les nombres en mémoire selon deux formats :

```
Little Endian
Big Endian
```

Exemple pour le nombre :

```
0x1234
```

## Little Endian (Intel, AMD)

```
34 12
```

## Big Endian (réseau)

```
12 34
```

Les protocoles réseau utilisent toujours :

```
Network Byte Order = Big Endian
```

Donc, il faut convertir les nombres avant de les envoyer sur le réseau.

---

# 2. Syntaxe

```c
uint16_t htons(uint16_t hostshort);
```

| élément | signification |
|--------|--------------|
| h | host |
| to | vers |
| n | network |
| s | short (16 bits) |

---

# 3. Exemple

```c
#include <arpa/inet.h>

int port = 8080;

address.sin_port = htons(port);
```

Cela signifie :

```
convertir la valeur 8080 du format machine
vers le format réseau
```

---

# 4. Utilisation avec sockaddr_in

```c
struct sockaddr_in server;

server.sin_family = AF_INET;
server.sin_port = htons(8080);
server.sin_addr.s_addr = INADDR_ANY;
```

Sans htons :

le port pourrait être incorrect.

---

# 5. Taille short

Un short correspond à :

```
16 bits = 2 octets
```

Les ports TCP utilisent :

```
16 bits
```

intervalle :

```
0 à 65535
```

---

# 6. Fonctions similaires

| fonction | rôle |
|---------|------|
| htons | host → network short (16 bits) |
| htonl | host → network long (32 bits) |
| ntohs | network → host short |
| ntohl | network → host long |

---

# 7. Exemple complet

```c
#include <stdio.h>
#include <arpa/inet.h>

int main()
{
    unsigned short port = 8080;

    unsigned short network_port = htons(port);

    printf("port host : %u\n", port);
    printf("port network : %u\n", network_port);

    return 0;
}
```

---

# 8. Pourquoi c'est important en réseau ?

Si on n'utilise pas htons :

le port peut être interprété incorrectement.

Exemple :

```
8080 peut devenir 36895
```

La connexion échoue.

---

# 9. Où utilise-t-on htons ?

Principalement dans :

```c
bind()
connect()
sockaddr_in
serveur TCP
client TCP
UDP
```

---

# 10. Exemple typique serveur TCP

```c
int sock = socket(AF_INET, SOCK_STREAM, 0);

struct sockaddr_in addr;

addr.sin_family = AF_INET;
addr.sin_port = htons(3000);
addr.sin_addr.s_addr = INADDR_ANY;

bind(sock, (struct sockaddr*)&addr, sizeof(addr));
```

---

# 11. Résumé

| élément | signification |
|--------|--------------|
| htons | conversion vers format réseau |
| utilisé pour | ports TCP/UDP |
| taille | 16 bits |
| endian | big endian |
| obligatoire | programmation socket |

---

# 12. Définition 

htons permet :

```
de convertir un numéro de port dans le format attendu par le réseau TCP/IP
```