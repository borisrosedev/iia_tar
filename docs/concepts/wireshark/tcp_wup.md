# TCP Window Update dans Wireshark

## Définition

Un **TCP Window Update** est un message TCP indiquant que la **taille de la fenêtre de réception (receive window)** a changé.

Autrement dit, le **récepteur informe l’émetteur qu’il peut maintenant envoyer plus (ou moins) de données**.

Dans Wireshark, cela apparaît sous la forme :

TCP Window Update

Ce mécanisme fait partie du **contrôle de flux (Flow Control)** du protocole TCP.

---

## Rappel : principe du contrôle de flux TCP

TCP utilise une **fenêtre glissante (Sliding Window)** pour réguler la quantité de données envoyées sans saturer le récepteur.

Le champ **Window Size** dans l’en-tête TCP indique :

nombre d’octets que le récepteur peut encore accepter.

Si le buffer du récepteur est plein :

Window Size = 0

Dans ce cas, l’émetteur doit s’arrêter d’envoyer des données.

Lorsque le récepteur a traité une partie des données et libéré de la mémoire tampon, il envoie un :

TCP Window Update

pour signaler :

je peux recevoir à nouveau des données.

---

## Exemple de fonctionnement

1. Le client envoie une requête HTTP
2. Le serveur commence à envoyer une grande réponse
3. Le buffer TCP du client se remplit
4. Le client annonce une fenêtre plus petite
5. Le client traite les données reçues
6. Le client libère de l’espace mémoire
7. Le client envoie un TCP Window Update
8. Le serveur peut reprendre l’envoi de données

---

## Où voir TCP Window Update dans Wireshark

Dans Wireshark :

Packet details → Transmission Control Protocol → Window Size Value

Wireshark peut afficher :

TCP Window Update

Cela signifie que la valeur de la fenêtre TCP a changé par rapport au segment précédent.

---

## Exemple d'affichage Wireshark

Info column :

[TCP Window Update] Seq=1 Ack=1461 Win=65535 Len=0

Interprétation :

Seq = numéro de séquence TCP  
Ack = numéro d’acquittement  
Win = nouvelle taille de fenêtre TCP  
Len = longueur des données (0 car ce paquet ne transporte pas de données)

---

## Pourquoi c'est important

TCP Window Update permet :

- d’éviter la perte de paquets
- d’éviter la saturation du buffer du récepteur
- d’adapter dynamiquement le débit
- d’optimiser les performances réseau
- de maintenir une communication fiable

---

## Relation avec d'autres mécanismes TCP

TCP Window Update travaille avec :

Flow Control  
Congestion Control  
Sliding Window  
ACK packets  
Zero Window  
TCP Keep Alive  

---

## Cas particulier : Zero Window

Si la fenêtre TCP devient :

Window Size = 0

le récepteur ne peut plus accepter de données.

L’émetteur envoie alors périodiquement :

TCP Zero Window Probe

pour vérifier si la fenêtre est à nouveau disponible.

Lorsque le buffer est libéré, le récepteur envoie :

TCP Window Update

---

## Résumé

TCP Window Update est un mécanisme TCP qui :

met à jour la taille de la fenêtre de réception

permet d’ajuster dynamiquement le flux de données

évite la saturation du récepteur

assure une transmission fiable et efficace

visible dans Wireshark lorsque la valeur Window Size change