# bind en réseau (C / sockets)

`bind` signifie :

> associer (lier) une socket à une adresse IP et un numéro de port

Autrement dit, on indique au système :

sur quelle **adresse réseau** et sur quel **port** le programme doit écouter ou communiquer.

---

# 1. Rôle de bind

Avant qu’un serveur puisse recevoir des connexions, il doit :

1. créer une socket
2. l’associer à une adresse IP et un port avec `bind`
3. attendre des connexions

Sans `bind`, le système ne sait pas où envoyer les messages destinés au programme.

---

# 2. Syntaxe en C

```c
int bind(int socket_fd,
         const struct sockaddr *addr,
         socklen_t addrlen);
```