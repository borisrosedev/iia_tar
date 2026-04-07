# RST en TCP (Wireshark)

RST signifie :

> Reset

Le flag **RST** indique qu'une connexion TCP est **réinitialisée immédiatement**.

Cela signifie :

```
la connexion est interrompue brutalement
```

Contrairement à **FIN**, la fermeture n'est pas propre.

---

# 1. Où voit-on RST dans Wireshark ?

Dans Wireshark :

```
TCP Flags: RST
```

ou

```
[RST, ACK]
```

Exemple :

```
Transmission Control Protocol
Flags: 0x014 (RST, ACK)
```

---

# 2. Signification de RST

RST indique :

```
la communication doit s'arrêter immédiatement
```

La connexion TCP est supprimée sans attendre.

---

# 3. Différence entre FIN et RST

| flag | type de fermeture |
|------|------------------|
| FIN | fermeture normale |
| RST | arrêt brutal |

FIN :

```
je termine la communication proprement
```

RST :

```
stop immédiatement
```

---

# 4. Causes fréquentes d'un RST

## 4.1 Port fermé

Si un client contacte un port où aucun service n'écoute :

ex :

```
client -> port 9999
```

réponse :

```
RST
```

Cela signifie :

```
aucun programme n'écoute sur ce port
```

---

## 4.2 Application arrêtée

Si le serveur crash :

la connexion peut être réinitialisée.

---

## 4.3 Firewall

Un firewall peut envoyer :

```
RST
```

pour refuser une connexion.

---

## 4.4 Timeout

Connexion inactive trop longtemps :

le système peut envoyer un reset.

---

## 4.5 Mauvaise séquence TCP

Si un paquet est invalide :

TCP peut envoyer un reset.

---

# 5. Exemple dans Wireshark

Séquence typique :

```
SYN
RST
```

Interprétation :

le serveur refuse la connexion.

---

# 6. Exemple concret

Client tente connexion :

```
telnet 192.168.1.10 22
```

si SSH n'est pas actif :

Wireshark montre :

```
RST
```

---

# 7. RST avec ACK

Souvent :

```
RST, ACK
```

ACK confirme la réception du paquet précédent.

RST ferme la connexion.

---

# 8. Schéma

Connexion normale :

```
SYN
SYN ACK
ACK
PSH ACK
FIN
ACK
```

Connexion refusée :

```
SYN
RST
```

---

# 9. Détection d'erreurs réseau

Beaucoup de RST peuvent indiquer :

- service indisponible
- firewall actif
- problème application
- scan de ports
- attaque réseau

---

# 10. Résumé

| élément | signification |
|--------|--------------|
| RST | arrêt immédiat de la connexion |
| RST ACK | reset + confirmation |
| cause | port fermé, erreur, firewall |
| différence avec FIN | fermeture brutale |

---

# 11. Définition 

RST signifie :

```
la connexion TCP est interrompue immédiatement
```