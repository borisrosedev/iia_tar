# PSH en TCP (Wireshark)

PSH signifie :

> Push

Le flag **PSH** indique que les données doivent être **envoyées immédiatement à l'application** sans attendre que le buffer TCP soit rempli.

---

# 1. Où voit-on PSH dans Wireshark ?

Dans Wireshark, le flag apparaît dans les informations TCP :

```
TCP Flags: PSH, ACK
```

ou

```
[PSH, ACK]
```

Cela signifie :

- le paquet contient des données applicatives
- TCP demande de transmettre ces données immédiatement à l'application
- il n'est pas nécessaire d'attendre d'autres segments

---

# 2. Pourquoi PSH existe ?

TCP fonctionne avec un système de **buffer**.

Normalement :
- TCP peut regrouper plusieurs petites données
- cela améliore l'efficacité réseau

Mais certaines applications ont besoin d'une transmission immédiate.

PSH permet de dire :

```
transmettre les données immédiatement
```

---

# 3. Exemple concret

Lors d'une requête HTTP :

```
GET /index.html HTTP/1.1
Host: example.com
```

Wireshark montre souvent :

```
PSH, ACK
```

Pourquoi ?

car le navigateur souhaite que la requête soit traitée immédiatement par le serveur web.

---

# 4. PSH et ACK

PSH est presque toujours accompagné de :

```
ACK
```

ACK signifie :

```
Acknowledgment
accusé de réception
```

Donc :

```
PSH, ACK
```

signifie :

- réception confirmée
- données envoyées immédiatement à l'application

---

# 5. Position dans une communication TCP

Exemple de séquence observée dans Wireshark :

```
SYN
SYN ACK
ACK
PSH ACK
PSH ACK
FIN ACK
```

Interprétation :

| étape | signification |
|------|--------------|
| SYN | demande de connexion |
| SYN ACK | acceptation |
| ACK | confirmation |
| PSH ACK | envoi de données |
| FIN ACK | fermeture connexion |

---

# 6. PSH ne signifie pas "plus rapide"

PSH ne change pas la vitesse du réseau.

Il indique seulement :

```
remettre les données immédiatement à l'application
```

---

# 7. Exemple Wireshark

```
Transmission Control Protocol
    Flags: 0x018 (PSH, ACK)
```

0x018 signifie :

| bit | signification |
|----|--------------|
| ACK | activé |
| PSH | activé |

---

# 8. Quand observe-t-on PSH ?

PSH apparaît souvent avec :

- HTTP
- HTTPS
- SSH
- Telnet
- API REST
- WebSocket
- applications interactives

---

# 9. Résumé

| élément | rôle |
|--------|------|
| PSH | transmettre immédiatement les données |
| TCP buffer | stocke temporairement les données |
| PSH ACK | données envoyées immédiatement + confirmation |
| Wireshark | affiche PSH dans les flags TCP |

---

# 10. Définition

PSH signifie :

```
les données doivent être immédiatement remises à l'application destinataire
```