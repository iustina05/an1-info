from Repository.Repository_File_Persoane import FilePersoane
from Repository.Repository_Participari import RepositoryParticipari
from Service.Controller_Participari import ControllerParticipari
from Service.Controller_Persoane import ControllerPersoane
from Service.Controller_Evenimente import ControllerEvenimente
from Repository.Repository_Persoane import RepositoryPersoane
from Repository.Repository_Evenimente import RepositoryEvenimente
from UI.UI import Console
from Domain.Validators import ValidatorPersoana
from Domain.Persoana import Persoana
from Domain.Eveniment import Eveniment
from Domain.Participare import Participare
from datetime import datetime,time
from Repository.Repository_File_Evenimente import FileEvenimente
from Repository.Repository_File_Participari import FileParticipari

#repoP=RepositoryPersoane()
repoP=FilePersoane("Persoane.txt")
validatorP=ValidatorPersoana()
persoane_service=ControllerPersoane(repoP,validatorP)

#repoE=RepositoryEvenimente()
repoE=FileEvenimente("Evenimente.txt")
evenimente_service=ControllerEvenimente(repoE)

#repoPE=RepositoryParticipari()
repoPE=FileParticipari("Participari.txt")
participari_service=ControllerParticipari(repoPE,repoP,repoE)

console=Console(persoane_service,evenimente_service,participari_service)
#repoP.test_RepositoryPersoane()
#repoE.test_RepositoryEvenimente()

#repoP.store_persoana(Persoana(1,'a','a'))
#repoP.store_persoana(Persoana(2,'b','b'))
#repoP.store_persoana(Persoana(3,'c','c'))
# repoE.store_eveniment(Eveniment(11,datetime(2024,11,2),time(11,11),'C'))
# repoE.store_eveniment(Eveniment(22,datetime(2024,10,3),time(22,22),'A'))
# repoE.store_eveniment(Eveniment(33,datetime(2024,11,1),time(3,3),'B'))
# repoE.store_eveniment(Eveniment(44,datetime(2024,11,1),time(3,3),'D'))
# repoE.store_eveniment(Eveniment(55,datetime(2024,11,1),time(3,3),'E'))

# repoPE.store_participare(Participare(111,1,11))
# repoPE.store_participare(Participare(211,2,11))
# repoPE.store_participare(Participare(222,2,22))
# repoPE.store_participare(Participare(122,1,22))
# repoPE.store_participare(Participare(133,1,33))
# repoPE.store_participare(Participare(244,2,44))
# repoPE.store_participare(Participare(255,2,55))
# repoPE.store_participare(Participare(355,3,55))
# repoPE.store_participare(Participare(155,1,55))

console.run()