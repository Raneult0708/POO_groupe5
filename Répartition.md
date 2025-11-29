c
#  ** Laurent et Alida: Gestion des utilisateurs et sécurité**

### **Responsabilités**

- Classe **User**
    
- Classe **Admin**
    
- Classe **ProfessionnelDeSante**
    
- Classe **Medecin**
    
- Classe **Infirmier**
    
- Classe **Planning**
    
- Classe **Créneau**
    
- Authentification, login, permissions
    

### **Pourquoi cette personne ?**

Parce que toutes ces classes sont liées à :

- la gestion du personnel
    
- la sécurité
    
- la logique des comptes/héritages
    
- le planning, qui se connecte directement avec les médecins et infirmiers
    

### **Livrables**

- Héritage bien conçu
    
- Vérification de disponibilité
    
- Création comptes / gestion rôles (Admin)
    
- Planning fonctionnel
    

---

# ** Oswald kds et  Laurent: Gestion médicale (cœur du métier)**

### **Responsabilités**

- Classe **Patient**
    
- Classe **DossierMedical**
    
- Classe **Consultation**
    
- Classe **Prescription**
    
- Classe **Antecedent**
    
- Classe **ExamenMedical**
    

### **Pourquoi cette personne ?**

Parce que ce sont les classes centrales du projet :

- la partie métier médicale
    
- les interactions entre dossier ↔ consultation ↔ prescriptions
    
- cohérence et intégrité des données
    

### **Livrables**

- Ajouter/éditer un dossier
    
- Ajouter consultation / prescription / examen
    
- Association entre patient et dossier
    
- Mise à jour antécédents
    

---

#  **Personne 3 Oswald TCHEVOEDE et Oscar et Laurent: Structure du système + statistiques + I/O**

### **Responsabilités**

- Classe **Systeme**
    
- Classe **HistoriqueSoins**
    
- Classe **Statistiques**
    
- Sauvegarde/chargement
    
- Import/export CSV
    
- Recherche globale
    

### **Pourquoi cette personne ?**

Parce que c’est la partie **backend principal** du projet :

- gestion des listes
    
- statistiques
    
- persistance des données
    
- interface console
    

### **Livrables**

- Charger / sauvegarder en fichier
    
- Générer statistiques du système
    
- Recherche patient, médecin, consultation
    
- Import/export (bonus très utile pour la note)


- les classes patients, dossiermedical, consultation, prescription, examenmedical, 