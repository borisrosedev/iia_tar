# Win (Window Size) dans TCP / Wireshark

Win signifie :

```
Window Size
```

La valeur **Win** indique :

```
la quantité de données que le destinataire peut recevoir sans envoyer d'accusé de réception supplémentaire
```

Autrement dit :

```
la taille du buffer disponible côté récepteur
```

---

# 1. Où voit-on Win dans Wireshark ?

Dans la liste des paquets :

```
[TCP Window Size Value: 64240]
Win=64240
```

Ou dans le détail TCP :

```
Transmission Control Protocol
    Window size value: 64240
```

---

# 2. Rôle de la Window TCP

TCP utilise un mécanisme appelé :

```
contrôle de flux (flow control)
```

Le récepteur indique au serveur :

```
combien d'octets il peut encore recevoir
```

Cela évite :

```
la saturation du buffer
```

---

# 3. Fonctionnement

Si :

```
Win = 5000
```

cela signifie :

```
le récepteur peut accepter 5000 octets supplémentaires
```

sans envoyer de nouvel ACK.

---

# 4. Exemple

Paquet observé :

```
ACK, Win=64240
```

Interprétation :

le système peut encore recevoir :

```
64240 octets
```

avant d'envoyer un nouvel accusé de réception.

---

# 5. Pourquoi c'est important ?

La taille de la fenêtre influence :

- la vitesse de transmission
- les performances TCP
- la congestion réseau

Grande fenêtre :

```
plus de données envoyées rapidement
```

Petite fenêtre :

```
transmission plus lente
```

---

# 6. Fenêtre glissante (Sliding Window)

TCP utilise une :

```
sliding window
```

fenêtre glissante.

Cela signifie :

la taille de la fenêtre peut changer dynamiquement.

Exemple :

```
Win = 64240
Win = 32000
Win = 8000
```

Si le buffer se remplit :

la fenêtre diminue.

---

# 7. Cas particulier : Win = 0

Exemple :

```
ACK, Win=0
```

Signification :

```
le récepteur ne peut plus recevoir de données
```

le système demande :

```
pause temporaire
```

Cela s'appelle :

```
Zero Window
```

---

# 8. Window scaling

Les réseaux modernes utilisent :

```
Window Scaling
```

visible dans :

```
TCP Options
```

Exemple :

```
Window size value: 64240
Window size scaling factor: 256
```

Fenêtre réelle :

```
64240 × 256
```

---

# 9. Exemple Wireshark

```
Transmission Control Protocol
    Flags: ACK
    Window size value: 64240
    Calculated window size: 16445440
```

---

# 10. Impact sur les performances

Grande fenêtre :

```
meilleur débit
```

Petite fenêtre :

```
plus d'ACK nécessaires
plus lent
```

---

# 11. Résumé

| élément | signification |
|--------|--------------|
| Win | taille de la fenêtre TCP |
| rôle | contrôle de flux |
| Win élevé | transmission rapide |
| Win faible | transmission lente |
| Win = 0 | pause transmission |
| visible dans | Wireshark |

---

# 12. Définition

Win correspond à :

```
la quantité de données que le récepteur peut encore accepter
```