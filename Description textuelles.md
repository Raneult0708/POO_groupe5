
# Schémas à adopter


## 1
- Nom du use case:  Créer dossier patient
- Acteurs :  Infirmier
- Données en entrées: Les infos usuelles du patient (nom, prénom, âge, taille)
- Pré-conditions : 
     - le compte de l'infirmier existe
     - l'infirmier s'est préalablement authentifié
- Scénarios principales :
     -  ``1`` l'infirmier choisis dans son menu l'option créer un nouveau dossier
     - ``2`` il entre les infos du patient dans l'ordre suivant (nom, prénoms, âge, taille)
     - ``3`` il confirme la création du dossier (en répondant oui)
     - ``4`` il est retourné dans son menu
- Scénarios alternatifs :
     -  ``1``  
        - ``1``   l'infirmier choisis dans son menu une option autre que créer un nouveau dossier
        - ``2``  il ne sera donc pas rediriger vers les données à remplir pour la création du doosier
        - ``3`` il est redirigé vers la sortie de l'option qu'il aurait choisis
     - ``3``
         -  ``1`` il ne confirme pas la création du dossier (en répondant non)
         - ``2`` le dossier n'est pas crée 
         - ``3`` il est retourné vers son menu
- Scénarios d'erreurs :
     - ``2`` 
        - ``1`` Il y a des erreurs comme (n'envoyer aucune réponse pour les champs à remplir, l'envoie de lettre à la place de nombres pour les champs comme âge et taille, ...)
        - ``2`` Il est informé de son erreur
        - ``3`` il a 3 tentatives pour la corriger (pour chacune des tentatuves si l'erreur se répète, on l'en informe encore)
        - ``4`` après épuisement des 3 tentatives la création du dossier est annulé 
        - ``5`` il est redirigé vers son menu
- Post-conditions :
    - ``1`` Un dossier d'un patient est crée 
    - ``2`` aucun dossier n'est crée, cela dans les cas ``2`` ``1``, ``1`` ``1`` et ``3`` ``1`` 


## 2
- Nom du use case:  S'authentifier
- Acteurs :  Infirmier / médecin / admin
- Données en entrées: Les infos usuelles du user (username, password)
- Pré-conditions : 
     - the user account already exist
     - il connait ses identifiants
- Scénarios principales :
     -  ``1`` l'user choisis dans son menu l'option se connecter
     - ``2`` il entre les infos de connexion notamment username et password
     - ``3`` il est accède à son menu
- Scénarios alternatifs :
     -  ``1``  
        - ``1``   l'infirmier choisis dans son menu une option autre que se connecter
        - ``2``  il ne sera donc pas rediriger vers les données à remplir pour la connexion
        - ``3`` il est redirigé vers la sortie de l'option qu'il aurait choisis
- Scénarios d'erreurs :
     - ``2`` 
        - ``1`` Il y a des erreurs comme (n'envoyer aucune réponse pour les champs à remplir, l'envoie de lettre à la place de nombres pour les champs comme âge et taille, ...)
        - ``2`` Il est informé de son erreur
        - ``3`` il a 3 tentatives pour la corriger (pour chacune des tentatuves si l'erreur se répète, on l'en informe encore)
        - ``4`` après épuisement des 3 tentatives la création du dossier est annulé 
        - ``5`` il est redirigé vers son menu
- Post-conditions :
    - ``1`` Un dossier d'un patient est crée 
    - ``2`` aucun dossier n'est crée, cela dans les cas ``2`` ``1``, ``1`` ``1`` et ``3`` ``1`` 


## 3
- Nom du use case:  Modifier dossier patient
- Acteurs :  Médecin 
- Données en entrées: dossier patient choisi par le médecin, le cas d'utilisation commence lorsque le médecin clique sur le bouton "modifier dossier patient"
- Pré-conditions : 
     - 
     - 
- Scénarios principales :
     - ``1`` Le système demande au  médecin de saisir son password pour confirmation de son identité
     - ``2`` le médecin saisit son mot de passe et valide 
     - ``3``  Le systéme lui présente le dossier à modifier
     - ``4`` Le médecin compète ou modifie le dossier et valide       
     - ``5`` Le système informe que le dossier est mis à jour 
- Scénarios alternatifs :
- Scénarios d'erreurs :
     - ``2`` 
        - ``1`` Le médecin n'entre pas son bon password
        - ``2`` Retour à l'étape  2
- Post-conditions :
    - ``1`` Un dossier du patient est modifié


## 4
- Nom du use case:  Création des comptes utilisateurs
- Acteurs :  Administrateur du système
- Données en entrées: 
     - Nom et prénom 
     - Rôle (Médecin, Infirmier)
- Pré-conditions : 
     - L'administrateur est authentifié et connecté
     - Le système est opérationnel et accessible
     - Les rôles et permissions sont pré-définis dans le système
- Scénarios principales :
     - ``1`` L'administrateur sélectionne "Créer un nouvel utilisateur"
     - ``2`` L'administrateur remplit le formulaire de création :  Nom, prénom, email, sélection du rôle, informations spécifiques selon le rôle
     - ``3``  Le système attribue automatiquement les droits de base selon le rôle
     - ``4`` Affichage des droits attribués pour validation
     - ``5`` Le système génère un identifiant unique et mot de passe pour l'utilisateur crée
     -  ``6`` Envoie automatique dans la console
     -  ``7`` Le système enregistre le compte avec statut "Actif"
- Scénarios alternatifs :
- Scénarios d'erreurs :
- Post-conditions :
    - ``1`` Un compte utilisateur est créé selon le rôle

## 5
- Nom du use case:  Consulter dossier patient
- Acteurs :  Médecin 
- Données en entrées:  Numéro matricule du patient précédemment reçu lors de l'annonce de la consultation
- Pré-conditions : 
     - Authentification du médecin
     - 
- Scénarios principales :
     - ``1`` Le médecin sélectionne "Consulter dossier patient"
     - ``2`` Le système lui demande d'entrer le matricule du patient
     - ``2`` le médecin saisit le numéro matricul du patient
     - ``3``  Le systéme lui présente le dossier à consulter
     - ``4`` Le système le retourne à son menu
- Scénarios alternatifs :
- Scénarios d'erreurs :
     - ``2`` 
        - ``1`` Le médecin n'entre pas un matricul valide
        - ``2`` On le lui notifie que le dossier n'existe pas 
        - ``3`` il est retourné à son menu
- Post-conditions :
    - ``1`` le dossier du patient est consulté

## Les objets du systèmes
- user
     -  propriétés
         - nom
         - prénom
         - rôle
     - actions effectuées 
         - s'authentifier
         - voir les stats du système


- infirmier
     -  propriétés
         - username
         - password
     - actions effectuées 
         - programmer consultation
         - vérifier disponibilité médecin
         - créer dossier médical


- médécin
     -  propriétés
         - disponibilité 
     - actions effectuées 
         - programmer consultation
         - créer dossier médical


- admin
     -  propriétés
         - 
     - actions effectuées 
         - programmer consultation
         - créer dossier médical


- dossier médical
     - propriétés
         - patient
         - dateCreation
         - antécédants
         - consultations
         - prescriptions
         - examensMédicaux
     - actions effectuées 
         - 
         - 


- patient
     - propriétés
         - nom
         - prénom
         - taille
         - âge
     - actions effectuées 
         - 
         - 


- consultation
     -propriétés
         - patient
         - dateConsultation
         - heureConsultation
         - motifConsultation
         - observations
         - diagnostic
         - prescriptions
     - actions effectuées
         -
         -


- prescription
     - propriétés
         - médicaments
         - posologie
         - dateDébut
         - dateFin
     - actions effectuées 
         - 
         - 


- système
    -propriétés
         - listeUtilisateurs
         - listePatients
         - listeMédecins
         - listeInfirmiers
         - listeConsultations
         - listeDossiermedicaux
         - listePrescriptions
         - statistiquesSysteme
     - actions effectuées
         - authentifier utilisateur
         - générer statistiques
         - sauvegarder données
         - afficher données


- historique des soins
    -propriétés
         - listeDossiermedicaux
         - listeConsulations
         - listePrescriptions
     - actions effectuées
         -
         -


- statistiques
    -propriétés
         - nombreUtilisateurs
         - nombrePatients
         - nombreMedecins
         - nombreInfirmiers
         - nombreDossiermedicaux
         - nombreConsultations
         - nombrePrescriptions
     - actions effectuées
         -
         -

