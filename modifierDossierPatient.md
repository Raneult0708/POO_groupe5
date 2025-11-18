MODIFIER DP

Nom du cas: Modifier dossier patient 

ACTEURS:
    Médecin

CONEXTE
 -Données en entrée : dossier patient choisi par le médecin
    le cas d'utilisation commence lorsque le médecin clique sur le bouton "modifier dossier patient"

SCENARIO PRINCIPAL:
 1- Le système demande au  médecin de saisir son identifiant et son mot de passe
 2- le médecin saisit son identifiant et son mot de passe et valide 
 3- Le systéme lui présente le dossier à modifier
 4- Le médecin compète ou modifie le dossier et valide       
 5- Le système informe que le dossier est mis à jour 

SCENARIO D'ERREUR : Médecin inconnu
 2.a- Le médecin n'est pas connu par le système. Le système affiche un message d'erreur 
 Retour à l'étape 2

SCENARIO ALTERNATIF: Nouveau dossier patient choisi
 3.a Le nouveau dossier se présente 
 Le scénario reprend à l'étape 1

SCENARIO D'ERREUR : Mise à jour impossible 
 5.a Le système informe que la mise à jour ne s'est pas réaliséé
 Retour à l'étape 4 
