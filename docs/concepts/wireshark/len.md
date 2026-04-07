# Len (Length) dans Wireshark / TCP

Dans Wireshark, **Len** signifie :

```
Length = longueur
```

Cela correspond au :

```
nombre d'octets de données transportées dans le paquet TCP
```

---

# 1. Où voit-on Len dans Wireshark ?

Dans la liste des paquets :

```
No.   Time   Source          Destination     Protocol   Length   Info
15    0.23   192.168.1.10    142.250.74.206  TCP        66       Len=0
16    0.25   142.250.74.206  192.168.1.10    TCP        1514     Len=1448
```

Ou dans le détail d’un paquet :

```
Transmission Control Protocol
    Len: 1448
```

---

# 2. Signification de Len

Len indique :

```
la taille des données utiles (payload)
```

C'est la quantité d'informations réellement transportées.

Important :

Len ne correspond pas forcément à la taille totale du paquet.

---

# 3. Exemple 

```
PSH, ACK, Len=37
```

Cela signifie :

37 octets de données sont envoyés.

Exemple de contenu possible :

```
GET / HTTP/1.1
Host: example.com
```

---

# 4. Cas fréquent : Len = 0

Exemple :

```
ACK, Len=0
```

Signification :

```
aucune donnée envoyée
seulement une confirmation de réception
```

Ce paquet sert uniquement à confirmer la réception d'un segment précédent.

---

# 5. Différence entre Length et Len

Dans Wireshark :

| champ | signification |
|------|--------------|
| Length | taille totale du paquet |
| Len | taille des données TCP |

---

# 6. Exemple 

```
Frame length: 74 bytes
TCP segment Len: 20
```

Détail possible :

| élément | taille |
|--------|-------|
| Ethernet header | 14 bytes |
| IP header | 20 bytes |
| TCP header | 20 bytes |
| données TCP | 20 bytes |

---

# 7. Len dans une communication TCP

Exemple d'échange :

```
PSH, ACK, Len=512
PSH, ACK, Len=512
PSH, ACK, Len=200
ACK, Len=0
```

Interprétation :

| paquet | rôle |
|-------|-----|
| Len=512 | envoi de données |
| Len=512 | envoi de données |
| Len=200 | fin des données |
| Len=0 | confirmation réception |

---

# 8. Pourquoi la taille varie ?

TCP découpe les données en segments.

Chaque segment peut contenir une quantité différente d'octets.

Cela dépend :

- de la MTU
- de la congestion réseau
- du système d'exploitation
- de l'application

---

# 9. Len et MTU

MTU :

```
Maximum Transmission Unit
```

souvent :

```
1500 bytes
```

Donc souvent :

```
Len ≈ 1448 bytes
```

car il faut soustraire :

- en-tête IP
- en-tête TCP

---

# 10. Résumé

| élément | signification |
|--------|--------------|
| Len | taille des données TCP |
| Len=0 | aucun payload |
| Len>0 | données présentes |
| visible dans | Wireshark |
| utile pour | analyser flux réseau |

---

# 11. Définition

Len indique :

```
combien d'octets de données sont transportés dans le paquet TCP
```