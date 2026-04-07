# SACK Permitted dans Wireshark (TCP)

## Définition

**SACK Permitted (Selective Acknowledgment Permitted)** est une **option TCP** indiquant que l’hôte **accepte d’utiliser les acquittements sélectifs (SACK)**.

Cela signifie que TCP peut accuser réception de **segments non contigus** reçus correctement, même si certains paquets ont été perdus.

Dans Wireshark, on peut voir :

TCP Option - SACK Permitted

---

## Problème sans SACK

Sans SACK, TCP utilise des ACK cumulatifs :

le récepteur confirme seulement la dernière donnée reçue dans l’ordre.

Exemple :

Segments envoyés :

1 | 2 | 3 | 4 | 5

Si le segment 3 est perdu :

le récepteur reçoit :

1 | 2 | 4 | 5

mais il répond :

ACK = 3

TCP pense que **3, 4 et 5 doivent être retransmis**, même si 4 et 5 ont déjà été reçus.

Cela provoque :

- retransmissions inutiles
- baisse de performance
- congestion réseau

---

## Solution : SACK (Selective Acknowledgment)

Avec SACK, le récepteur peut dire :

j’ai reçu 4 et 5 mais pas 3

L’émetteur retransmet uniquement :

segment 3

Résultat :

moins de retransmissions inutiles

meilleures performances réseau

---

## Rôle de SACK Permitted

Avant d'utiliser SACK, les deux machines doivent confirmer qu'elles le supportent.

Cette négociation se fait pendant le :

TCP 3-way handshake

Paquet SYN :

TCP Option : SACK Permitted

Cela signifie :

cet hôte supporte SACK

Si les deux côtés annoncent SACK Permitted :

SACK sera utilisé pendant la session TCP.

---

## Où voir SACK Permitted dans Wireshark

Dans un paquet SYN :

Transmission Control Protocol
→ Options
→ SACK Permitted

Exemple :

Options: (20 bytes)
    SACK Permitted

---

## Différence entre SACK Permitted et SACK

SACK Permitted :

annonce que l'hôte supporte SACK

visible dans les paquets SYN

SACK :

liste concrète des blocs reçus

visible dans les paquets ACK après perte de segments

Exemple SACK :

SACK = 1000-2000, 3000-4000

signifie :

les données entre 1000 et 2000 sont reçues

les données entre 3000 et 4000 sont reçues

---

## Pourquoi c'est important

SACK améliore :

les performances TCP sur réseaux à forte latence

les connexions Internet longue distance

les transferts de fichiers volumineux

le streaming

les communications mobiles

---

## Résumé

SACK Permitted est une option TCP indiquant :

le support des acquittements sélectifs

permet de retransmettre uniquement les segments perdus

réduit la congestion réseau

améliore l'efficacité de TCP

visible dans Wireshark dans les options TCP du paquet SYN