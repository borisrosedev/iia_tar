# MSS (Maximum Segment Size) dans TCP / Wireshark

MSS signifie :

```
Maximum Segment Size
```

MSS indique :

```
la taille maximale des données TCP (payload) qu'une machine accepte de recevoir dans un segment TCP
```

Important :

MSS concerne uniquement :

```
les données TCP
```

pas les en-têtes IP ou TCP.

---

# 1. Où voit-on MSS dans Wireshark ?

Dans les options TCP :

```
Transmission Control Protocol
    Options:
        Maximum segment size: 1460 bytes
```

ou :

```
MSS=1460
```

---

# 2. Pourquoi MSS existe ?

Le réseau impose une limite appelée :

```
MTU (Maximum Transmission Unit)
```

souvent :

```
MTU = 1500 bytes
```

Mais un paquet TCP contient :

- en-tête IP
- en-tête TCP
- données

Donc MSS permet de définir :

```
taille maximale des données TCP
```

pour éviter la fragmentation.

---

# 3. Calcul classique

MTU standard Ethernet :

```
1500 bytes
```

Taille en-têtes :

| protocole | taille |
|----------|--------|
| IP header | 20 bytes |
| TCP header | 20 bytes |

Donc :

```
MSS = 1500 - 20 - 20
MSS = 1460 bytes
```

---

# 4. Exemple dans Wireshark

Pendant le handshake TCP :

```
SYN
Options:
    Maximum segment size: 1460
```

Le client indique :

```
je peux recevoir des segments TCP de 1460 octets maximum
```

---

# 5. Négociation MSS

MSS est échangé lors du :

```
3-way handshake
```

Exemple :

Client :

```
SYN
MSS = 1460
```

Serveur :

```
SYN ACK
MSS = 1460
```

Les deux machines acceptent une taille maximale.

---

# 6. Exemple communication TCP

Si une application envoie :

```
5000 octets
```

TCP découpe :

```
1460
1460
1460
620
```

Segments multiples.

---

# 7. Relation MSS et fragmentation IP

Sans MSS :

un paquet trop grand peut être fragmenté.

La fragmentation :

```
réduit les performances
augmente les erreurs possibles
```

MSS évite ce problème.

---

# 8. MSS dépend du réseau

Valeurs courantes :

| réseau | MSS |
|-------|-----|
| Ethernet | 1460 |
| VPN | 1300-1400 |
| PPPoE | 1452 |
| Internet variable | variable |

---

# 9. Exemple Wireshark complet

```
Transmission Control Protocol
    Flags: SYN
    Options:
        Maximum segment size: 1460
        Window scale: 7
        Timestamps
```

---

# 10. MSS vs MTU

| élément | signification |
|--------|--------------|
| MTU | taille max paquet total |
| MSS | taille max données TCP |

Formule :

```
MSS = MTU - IP header - TCP header
```

---

# 11. Résumé

| élément | signification |
|--------|--------------|
| MSS | taille max données TCP |
| visible | TCP Options |
| négocié | handshake TCP |
| évite | fragmentation |
| typique | 1460 bytes |

---

# 12. Définition

MSS correspond à :

```
la taille maximale des données TCP qu'un hôte accepte de recevoir dans un segment
```