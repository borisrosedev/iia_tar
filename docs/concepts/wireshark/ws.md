# WS (Window Scale) dans TCP / Wireshark

WS signifie :

```
Window Scale
```

WS est une option TCP qui permet :

```
d'augmenter la taille maximale de la fenêtre TCP (Win)
```

Cela améliore :

```
les performances sur les réseaux rapides ou à forte latence
```

---

# 1. Où voit-on WS dans Wireshark ?

Dans les options TCP :

```
Transmission Control Protocol
    Options:
        Window scale: 7 (multiply by 128)
```

ou :

```
WS=7
```

---

# 2. Pourquoi WS existe ?

Le champ Window Size (Win) TCP classique est limité à :

```
65535 octets
```

Cela peut être insuffisant pour :

- fibre optique
- cloud
- réseaux longue distance
- transfert de gros fichiers

WS permet d'augmenter cette limite.

---

# 3. Principe

La taille réelle de la fenêtre devient :

```
Win réel = Win × 2^WS
```

---

# 4. Exemple

Wireshark affiche :

```
Window size value: 64240
Window scale: 7
```

Calcul :

```
2^7 = 128
```

Fenêtre réelle :

```
64240 × 128 = 8222720 octets
```

≈ 8 MB

---

# 5. Quand WS est-il défini ?

WS est négocié pendant :

```
3-way handshake TCP
```

Exemple :

```
SYN
WS=7
```

Puis :

```
SYN ACK
WS=8
```

Chaque machine indique son facteur.

---

# 6. Exemple Wireshark (handshake)

```
SYN
Options:
    Window scale: 7
```

```
SYN ACK
Options:
    Window scale: 8
```

Cela signifie :

les deux machines acceptent le scaling.

---

# 7. Pourquoi c'est important ?

Sans WS :

débit limité.

Avec WS :

meilleure utilisation du réseau.

Particulièrement utile pour :

- HTTPS
- VPN
- Cloud
- Streaming
- sauvegardes
- transfert fichiers volumineux

---

# 8. Relation entre Win et WS

| champ | rôle |
|------|------|
| Win | taille de fenêtre de base |
| WS | facteur multiplicateur |
| Win réel | Win × 2^WS |

---

# 9. Exemple complet Wireshark

```
Transmission Control Protocol
    Window size value: 64240
    Window scale: 7
    Calculated window size: 8222720
```

---

# 10. Valeurs possibles de WS

| WS | facteur |
|----|--------|
| 0 | ×1 |
| 1 | ×2 |
| 2 | ×4 |
| 3 | ×8 |
| 7 | ×128 |
| 8 | ×256 |
| 10 | ×1024 |

---

# 11. Résumé

| élément | signification |
|--------|--------------|
| WS | Window Scale |
| rôle | augmenter la fenêtre TCP |
| formule | Win × 2^WS |
| négocié | handshake TCP |
| utile | haut débit |
| visible | TCP Options |

---

# 12. Définition

WS permet :

```
d'augmenter la taille maximale de données pouvant être envoyées sans attendre un accusé de réception
```