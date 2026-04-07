## Server TCP


# Que veut dire `struct sockaddr_in` en C

`struct sockaddr_in` est une **structure de données** utilisée en langage C pour représenter une **adresse réseau IPv4** lors de la programmation avec des **sockets**.

Elle sert à stocker :
- l'adresse IP
- le port
- la famille de protocole (IPv4)

Elle est définie dans :

```c
#include <netinet/in.h>

struct sockaddr_in
{
    sa_family_t    sin_family;   // address family 
    in_port_t      sin_port;     // port number
    struct in_addr sin_addr;     // IP address
    unsigned char  sin_zero[8];  // padding
};

```


# Que veut dire `struct in_addr` en C

`struct in_addr` est une **structure de données** utilisée pour représenter **une adresse IPv4** dans la programmation réseau en C.

Elle est incluse dans la structure :

```c
struct sockaddr_in
```

```c
#include <netinet/in.h>
#include <arpa/inet.h>

struct in_addr
{
    uint32_t s_addr;
};
```


# sizeof en C

`sizeof` est un **opérateur** du langage C qui permet de connaître la **taille en mémoire (en octets)** d'un type ou d'une variable.

Il est très utilisé en programmation système et en programmation réseau (ex : sockets).

---

# 1. Syntaxe

```c
sizeof(type)
```


```c 

#include <stdio.h>

int main()
{
    printf("%lu\n", sizeof(int));
    printf("%lu\n", sizeof(char));
    printf("%lu\n", sizeof(double));
}

```



# char[] en C

`char[]` représente un **tableau de caractères**.

Il est très utilisé pour stocker :
- du texte
- des messages réseau
- des buffers (mémoire temporaire)
- des chaînes de caractères

---

# 1. Déclaration

```c
char buffer[10];
```