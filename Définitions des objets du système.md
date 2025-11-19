
## Les objets du systèmes
- user
     -  propriétés
         - nom
         - ID
         - prénom
         - rôle 
         - username
         - password
     -méthodes 
         - s'authentifier
         - voir les stats du système


- infirmier
     -  propriétés 
         - username
         - password
     - méthodes 
         - programmer consultation
         - vérifier disponibilité médecin
         - créer dossier médical


- médécin
     -  propriétés
         - disponibilité 
         - username
         - password 
     - méthodes 
         - consulter dossiermédical
         - editer dossier patient
         - faire consultation



- admin
     -  propriétés
         - 
     - méthodes 
         - créer compte user


- dossier médical
     - propriétés
         - patient
         - dateCreation
         - antécédants
         - consultations
         - prescriptions
         - examensMédicaux
         - numéro matricule
     - méthodes
         - 
         - 


- patient
     - propriétés
         - nôm
         - prénom
         - taille
         - âge
         - Résidence 
         - Profession
         - Téléphone 
         - Courrier 
         - Situation matrimoniale
     - méthodes
         - afficher info personnelles
         - 


- consultation
     - propriétés
         - patient
         - dateConsultation
         - heureConsultation
         - motifConsultation
         - observations
         - diagnostic
         - prescriptions
     - méthodes
         - 
         - 


- prescription
     - propriétés
         - médicaments
         - posologie
         - dateDébut
         - dateFin
     - méthodes
         - 
         - 


- système
    - propriétés
         -  listeUtilisateurs
         - listePatients
         - listeMédecins
         - listeInfirmiers
         - listeConsultations
         - listeDossiermedicaux
         - listePrescriptions
         - statistiquesSysteme
     - méthodes
         - authentifier utilisateur
         - générer statistiques
         - sauvegarder données
         - afficher données


- historique des soins
     - propriétés
         - listeDossiermedicaux
         - listeConsulations
         - listePrescriptions
     - méthodes
         - 
         - 


- statistiques
    - propriétés
         - nombreUtilisateurs
         - nombrePatients
         - nombreMedecins
         - nombreInfirmiers
         - nombreDossiermedicaux
         - nombreConsultations
     - méthodes
         - afficher
         - 
- 
