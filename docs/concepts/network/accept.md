# accept() en C (sockets TCP)

`accept()` signifie :

> accepter une connexion entrante d’un client

Cette fonction est utilisée **côté serveur** après `listen()`.

Elle permet de créer une **nouvelle socket** dédiée à la communication avec un client.

---

# 1. Position dans la séquence serveur TCP

Ordre classique :

```c
socket()
bind()
listen()
accept()
recv() / send()
close()
```