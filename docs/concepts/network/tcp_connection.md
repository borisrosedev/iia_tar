# Connexion client/serveur en TCP

En programmation réseau, une communication classique entre un **client** et un **serveur** utilisant le protocole TCP est généralement appelée :

## 1. Connexion TCP (TCP connection)

Le terme le plus courant est :

> connexion TCP

Il s'agit d'une communication **fiable** et **orientée connexion** entre deux programmes via le protocole TCP.

Caractéristiques :
- communication bidirectionnelle
- contrôle d'erreurs
- retransmission automatique
- ordre garanti des paquets

---

## 2. Socket TCP (terme le plus utilisé en programmation)

Dans le code, on parle très souvent de :

> socket TCP

Une **socket** est une abstraction logicielle représentant une extrémité de communication réseau.

Types de sockets :
- socket serveur
- socket client

Représentation conceptuelle :

Client ---- socket TCP ----> Serveur

---

## 3. Session TCP

On parle également de :

> session TCP

Cela désigne toute la durée de la communication :
1. établissement de la connexion (three-way handshake)
2. échange de données
3. fermeture de la connexion

---

## 4. Communication client/serveur (modèle architectural)

D’un point de vue architecture logicielle :

> modèle client/serveur

Fonctionnement :
- le serveur écoute sur un port
- le client initie la connexion
- les deux échangent des données via TCP

---

## 5. Fonctions classiques en programmation réseau

### côté serveur
- bind()
- listen()
- accept()

### côté client
- connect()

### échange de données
- send()
- recv()

---

## Résumé

| Terme | Signification |
|------|--------------|
| connexion TCP | communication fiable entre deux machines |
| socket TCP | objet logiciel représentant un point de communication |
| session TCP | durée complète de la communication |
| communication client/serveur | modèle d'architecture |

---

## Terme le plus classique

Dans la majorité des documentations techniques :

> socket TCP
ou
> connexion TCP