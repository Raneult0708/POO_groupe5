
## Les objets du systèmes
- user
     -  propriétés
         - id : String
         - nom : String
         - prenom : String
         - username : String
         - passwordHash : String
         - email : String
         - telephone : String
         - dateCreationCompte : Date
         - role :string
         - dernierLogin:Date
     - méthodes
         + authentifier(password : String) : boolean
         + modifierMotDePasse(oldPwd : String, newPwd : String) : boolean
         + verifierPermission(permission : String) : boolean
         + creerusername(username: string):void
         + creerpasswordhash(password:string):void




- professionnelle de santé (hérite de user)
     -  propriétés
         - matricule : String
         - planning : Planning
         - habilitations : List (String)
     - méthodes
        - verifierDisponibilite(date : Date, heure : Time) : boolean


- infirmier (hérite de professionel de santé) 
     -  propriétés
     - méthodes 
         + programmerConsultation(c : Consultation) : boolean
         + verifierDisponibiliteMedecin(m : Medecin, date : Date, heure : Time) : boolean
         + creerDossierMedical(p : Patient) : DossierMedical
         + enregistrerConstantes(dm : DossierMedical, vitals : Map) : boolean


- médécin  (hérite de professionel de santé) 
     -  propriétés
         - cabinet : String
     - méthodes 
     - consulterDossier(dm : DossierMedical) : DossierMedical
     + editerDossier(dm : DossierMedical, modifs : Map) : boolean
     + faireConsultation(c : Consultation) : boolean
     + ajouterAntecedent(dm : DossierMedical, a : Antecedent) : boolean



- admin (hérite de user)
     -  propriétés
         - 
     - méthodes 
         - creerCompte(u : User) : User
         + supprimerCompte(userId : String) : boolean
         + modifierRole(userId : String, role : Role) : boolean
         + gererPermissions(userId : String, perms : List(String)) : boolean


- patient
     - propriétés
         - idPatient : String
         - nom : String
         - prenom : String
         - age : int
         - taille : float
         - residence : String
         - profession : String
         - telephone : String
         - courriel : String
         - situationMatrimoniale : String
     - méthodes
         - afficherInfos() : String
         + mettreAJourCoordonnees() : boolean
         + demanderConsultation(motif : String) : Consultation


- dossier médical
     - propriétés
         - numeroMatricule : String
         - patient : Patient
         - dateCreation : Date
         - dateDerniereModif : Date
         - statut : String
         - antecedents : List(Antecedent)
         - consultations : List(Consultation)
         - prescriptions : List(Prescription)
         - examens : List(ExamenMedical)
    - méthodes
         - ajouterConsultation(c : Consultation) : void
         + ajouterPrescription(p : Prescription) : void
         + ajouterExamen(e : ExamenMedical) : void
         + archiver() : boolean
         + exporterCSV(path : String) : boolean
         



- consultation
     - propriétés
         - idConsultation : String
         - patient : Patient
         - professionnel : ProfessionnelDeSante
         - dateConsultation : Date
         - heureConsultation : Time
         - motif : String
         - observations : String
         - diagnostic : String
         - prescriptions : List(Prescription)
         - statut : StatutConsultation
     - méthodes
         - valider() : boolean
         + annuler() : boolean
         + modifier(changements : Map) : boolean
        


- prescription
     - propriétés
         - idPrescription : String
         - medicaments : List(String)
         - posologie : String
         - dateDebut : Date
         - dateFin : Date
         - prescripteur : Medecin
     - méthodes
         - renouveler(jours : int) : boolean
         + valider() : boolean
         - 



- antécédents
     - propriétés
         - idAntecedent : String
         - type : String
         - description : String
         - date : Date
         - ajoutePar : ProfessionnelDeSante
     - méthodes
         - 



- examenmédical
     - propriétés
         - idExamen : String
         - typeExamen : String
         - dateExamen : Date
         - resultat : String
         - realisePar : ProfessionnelDeSante
         - fichierJoint : String
     - méthodes
         - 


- planning
     - propriétés
         - proprietaire : string
         - créneauxDisponibles : List(Creneau)
         - rendezVous : List(Consultation)
     - méthodes
         -  reserver(c : Consultation) : boolean
         + liberer(cr : Creneau) : boolean
         + verifierConflit(c : Consultation) : boolean


- créneau
     - propriétés
         - date : Date
         - heureDebut : Time
         - heureFin : Time
         - statut : String
     - méthodes
         - 

- système
    - propriétés
         -  listeUtilisateurs : List(User)
         - listePatients : List(Patient)
         - listeMedecins : List(Medecin)
         - listeInfirmiers : List(Infirmier)
         - listeConsultations : List(Consultation)
         - listeDossiers : List(DossierMedical)
         - listePrescriptions : List(Prescription)
         - statistiques : Statistiques
     - méthodes
         + authentifierUtilisateur(u : String, pwd : String) : User
         + genererStatistiques() : Statistiques
         + sauvegarderDonnees(path : String) : boolean
         + chargerDonnees(path : String) : boolean
         + rechercherPatient(nom : String) : List(Patient)
         + importerCSV(path : String) : boolean


- historique des soins
     - propriétés
         - historiqueParPatient : Map(Patient, List(DossierMedical))
     - méthodes
        - ajouterDossier(p : Patient, dm : DossierMedical) : void
        + filtrerParDate(patient : Patient, from : Date, to : Date) : List<DossierMedical)



- statistiques
    - propriétés
         - nombreUtilisateurs : int
         - nombrePatients : int
         - nombreMedecins : int
         - nombreInfirmiers : int
         - nombreDossiermedicaux : int
         - nombreConsultations : int
     - méthodes
         - afficher() : string
         - 



Medecin --> "*" DossierMedical : consulte
Infirmier --> DossierMedical : creer/mettreàjour
DossierMedical "1" -- "1" Patient (agrégation forte)