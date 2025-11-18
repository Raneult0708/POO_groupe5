Acteurs

    Acteur principal : Professionnel de santé (médecin, infirmier, etc.)

    Intervenants secondaires :

        Patient (bénéficiaire de la consultation)

        Système de gestion des plannings

Données en entrées

    Identifiant du patient

    Identifiant du professionnel de santé

    Date et heure proposées pour la consultation

    Durée estimée de la consultation

    Motif de la consultation

    Spécialité médicale requise



Pré-conditions

    Le professionnel de santé est authentifié et connecté au système

    Le professionnel a les droits nécessaires pour programmer des consultations

    Le patient existe dans le système et possède un dossier médical actif

    Le professionnel a accès au dossier du patient (habilitations)

Scénario principal

1. Déclenchement

    Le professionnel choisit l'option "Programmer une consultation"

2. Sélection du patient

    Le système affiche la liste des patients

    Le professionnel sélectionne un patient existant ou en crée un nouveau

3. Vérification des disponibilités

    Le système consulte le planning du professionnel

    Le système propose des créaux disponibles

4. Saisie des informations

    Le professionnel sélectionne un créneau disponible

    Il saisit le motif de la consultation

    Il précise le type de consultation

5. Validation

    Le système vérifie les conflits éventuels

    Le système enregistre la consultation

    Le système met à jour le planning

6. Confirmation

    Le système affiche un message de confirmation

    Le système génère un numéro de consultation

Scénarios alternatifs
Alternative A : Patient nouveau

    Le patient n'existe pas dans le système

    Le professionnel crée un nouveau patient

    Retour à l'étape de sélection du patient


Scénarios d'erreurs
Erreur 1 : Patient non trouvé

    Le patient sélectionné n'existe pas/plus

    Solution : Créer un nouveau patient ou sélectionner un autre patient



Erreur 3 : Conflit d'horaire

    Le professionnel a déjà une consultation à cet horaire

    Solution : Notification et suggestion d'un autre horaire



    

Erreur 5 : Données incomplètes

    Des champs obligatoires ne sont pas renseignés

    Solution : Message d'erreur avec indication des champs manquants

Post-conditions
En cas de succès

    La consultation est enregistrée dans le système

    Le planning du professionnel est mis à jour

    La consultation apparaît dans le dossier médical du patient

    Un identifiant unique est attribué à la consultation

    Le statut de la consultation est "Programmée"

En cas d'échec

    Aucune modification n'est apportée aux plannings

    Le système retourne à l'état initial

    Les données saisies sont conservées pour correction

Règles métier associées

    Règle de délai : Une consultation ne peut être programmée que pendant les heures d'ouverture du cabinet

    Règle de durée : La durée doit être conforme aux durées standards (15, 30, 45 min)

    Règle d'antériorité : Impossible de programmer une consultation dans le passé

    Règle de spécialité : Le professionnel doit exercer dans la spécialité requise

Extensions possibles

    Notification : Envoi d'un rappel au patient

    Synchronisation : Mise à jour des plannings partagés

    Attribution automatique : Le système suggère le professionnel le plus disponible