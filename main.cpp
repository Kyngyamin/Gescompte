#include <iostream>
#include "compte.h"
#include <vector>
#include<cstdlib>

using namespace std;

int main()
{
vector<compte*> comptes(5);
string nom;
int i;
//Ouverture de cinq comptes avec depot initaile avec 0
for(i=0;i<5;i++){
    cout<<"Entrer le nom de compte "<<i+1<<":";
    getline(cin,nom);
    comptes[i]=new compte(nom);// CREATION D'UN OBJET COMPTE
}
system("pause");
//Depot sur les comptes ouvert
for(i=0;i<5;i++){
    comptes[i]->deposer(131000+100*i);
}
system("pause");

//Virement vers les autres comptes

for(i=0;i<5;i++){
    for(int j=i+1;j<5;j++){
        comptes[i]->virer(comptes[j],14000);
    }
}
system("pause");

//Affichage des comptes

system("cls");
cout<<"\n*********LISTES DES COMPTES**********\n";
for(i=0;i<5;i++){
        cout<<"compte "<<i+1<<"------------\n";
        cout<<"\tnumero: "<<comptes[i]->getnumero()<<endl;
        cout<<"\tsolde: "<<comptes[i]->consulter()<<endl;
        cout<<"\tnom: "<<comptes[i]->getnom()<<endl;
}

   return 0;
}
