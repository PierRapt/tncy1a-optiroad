import pandas as pd
from bs4 import BeautifulSoup as bs
import urllib.request
import json

url="https://ev-database.org/#sort:path~type~order=.rank~number~desc|range-slider-range:prev~next=0~1200|range-slider-acceleration:prev~next=2~23|range-slider-topspeed:prev~next=110~350|range-slider-battery:prev~next=10~200|range-slider-towweight:prev~next=0~2500|range-slider-fastcharge:prev~next=0~1500|paging:currentPage=0|paging:number=all"
page=urllib.request.urlopen(url,timeout=20)
soup=bs(page)

nom_vehicule= soup.find_all('a', {'class': 'title'})
noms_vehicules=[]
for nom in nom_vehicule :
    nom=nom.text
    noms_vehicules.append(nom)

capacite= soup.find_all('span', {'class': 'battery'})
capacites=[]
for c in capacite :
    c=c.text
    capacites.append(str(float(c)*1000))

consommation= soup.find_all('span', {'class': 'efficiency'})
consommations=[]
for conso in consommation :
    conso=conso.text
    conso=conso.replace(' Wh/km','')
    consommations.append(conso)

donnees=[]
for i in range(len(noms_vehicules)):
    donnee={}
    donnee["nom"]=noms_vehicules[i]
    donnee["capacite"]=capacites[i]
    donnee["consommation"]=consommations[i]
    donnees.append(donnee)
dictionnaire={}
dictionnaire["vehicules"]=donnees

with open('donnees_vehicules.json', 'w') as mon_fichier:
	json.dump(dictionnaire, mon_fichier)