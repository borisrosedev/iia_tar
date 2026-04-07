# listen en C (sockets réseau)

`listen` signifie :

> mettre une socket en mode écoute pour accepter des connexions entrantes

Cette fonction est utilisée **côté serveur** après `bind`.

Elle indique au système que la socket doit attendre des connexions de clients.

---

# 1. Position dans la séquence TCP

Ordre classique côté serveur :

```c
socket()
bind()
listen()
accept()
```