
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



## Les objets du systèmes
- user
     -  propriétés
         - nom
         - prénom
         - mot de passe
         - rôle
     - actions effectuées 
         - s'authentifier
         - voir les stats du système
- infirmier
     -  propriétés
         
     - actions effectuées 
         - programmer consultation
         - créer dossier médical
- médécin
     -  propriétés
         - disponibilité 
     - actions effectuées 
         - programmer consultation
         - créer dossier médical
- admin
     -  propriétés
         - disponibilité 
     - actions effectuées 
         - programmer consultation
         - créer dossier médical
- dossier médical
- patient
- consultation
- système
- historique des soins
- 
