Description 
Nom DU USE CASE :
 consulter dossier patient 

ACTEURS :
   Medecin
 - 
 DONNEES EN ENTREE:
    Information personnel lie au patient

    PRE-CONDITION :
      Autantification du medecin 

SCENARIO PRINCIPALES:
       Un patient malade viens consulte et le medecin consulte son dossier medicale pour demarer la consusultation.Une fois la consultation terminer le medecin integre les nouvelle modification au dossier du patient s'il en a et le systeme notifie que le dossier a ete modifier.

SCENARIOS ALTERNATIFS :
       ******* 

SCENARIOS D'ERREURS :
        Scenaro1:Lorsque le medecin entre les information d'un patient son dossie est in trouvable.
        Scenario2:Lors d'une connection il surviens un probleme de conexion.
        Senario3:Lors de lautantification du medecien ce lui ci n' est pas reconnu.


POST-CONDITION :
           Le medecin entre les identifiant d'un patient et accede a son dossier lors d'une consultation.A la fin de celle ci il entre ou non les modification dans le dossier du patient et lui faits des prescription si necessaire.