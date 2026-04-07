# TSval dans TCP (Wireshark)

TSval signifie :

```
Timestamp Value
```

TSval est une valeur utilisée par TCP pour :

```
mesurer le temps
améliorer les performances
calculer le délai réseau (RTT)
éviter certains problèmes de retransmission
```

---

# 1. Où voit-on TSval dans Wireshark ?

Dans le détail TCP :

```
Transmission Control Protocol
    Options: (12 bytes)
        TCP Option - Timestamps
            TSval: 123456789
            TSecr: 987654321
```

TSval apparaît dans :

```
TCP Options
```

---

# 2. Pourquoi TSval existe ?

TCP peut ajouter une option appelée :

```
TCP Timestamp Option
```

Elle permet :

- de mesurer le temps de transmission
- d'améliorer la fiabilité
- d'optimiser la retransmission
- de détecter les paquets anciens

---

# 3. Fonctionnement 

Quand un hôte envoie un paquet :

il ajoute :

```
TSval = temps actuel
```

Quand le destinataire répond :

il renvoie cette valeur dans :

```
TSecr
```

Cela permet de mesurer :

```
RTT (Round Trip Time)
temps aller-retour
```

---

# 4. Exemple

Client envoie :

```
TSval = 1000
```

Serveur répond :

```
TSecr = 1000
TSval = 2000
```

Le client peut calculer :

```
RTT = temps actuel - TSval initial
```

---

# 5. RTT (Round Trip Time)

RTT signifie :

```
temps nécessaire pour envoyer un paquet
et recevoir une réponse
```

TCP utilise cette information pour :

- ajuster la vitesse d'envoi
- éviter la congestion
- retransmettre plus efficacement

---

# 6. Structure de l'option Timestamp

Dans Wireshark :

```
TCP Options
    Kind: Timestamp
    Length: 10
    TSval
    TSecr
```

| champ | rôle |
|------|------|
| TSval | timestamp actuel |
| TSecr | timestamp reçu précédemment |

---

# 7. TSval n'est pas une heure réelle

TSval n'est pas forcément :

une date réelle.

C'est souvent :

un compteur interne.

Exemple :

```
TSval = 3456789123
```

Cela représente :

le temps depuis le démarrage du système.

---

# 8. Pourquoi c'est utile en analyse réseau ?

TSval permet :

- d'observer la latence
- d'analyser les performances
- de détecter des pertes de paquets
- de comprendre le comportement TCP

---

# 9. Exemple Wireshark

```
Transmission Control Protocol
    Flags: ACK
    Options: (12 bytes)
        TCP Option - Timestamps
            TSval: 358912345
            TSecr: 129034455
```

---

# 10. Résumé

| élément | signification |
|--------|--------------|
| TSval | valeur temporelle TCP |
| TSecr | timestamp précédent |
| utilisé pour | mesurer RTT |
| visible dans | TCP Options |
| utile pour | analyse performance |

---

# 11. Définition 

TSval correspond à :

```
une valeur de temps utilisée par TCP pour mesurer le délai réseau
```