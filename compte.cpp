#include "compte.h"
#include <sstream>
#include <iostream>
using namespace std ;

int compte::numsvt=1;
string compte::numeroEnString(int num){
ostringstream efraim ;
efraim<<num;
return efraim.str();
}

compte::compte(string nom, double solde):numero("0000"+numeroEnString(numsvt++)){
this->nom=nom ;
this->solde=solde;
cout<<"Le compte numero "<<numero<<" a ete ouvert avec succes"<<endl;
}

void compte::deposer(double montant){
if (montant>0){
    solde+=montant;
    cout<<montant<<" a ete depose avec succes sur le compte numero "<<numero<<endl;
}
}


void compte::retirer(double montant){
    if(montant>0 and montant<=solde){
        solde-=montant;
        cout<<montant<<"a ete retire avec succes sur le compte  "<<numero<<endl;
    }
}

void compte::virer(compte* c, double montant){
if(montant>0 and montant<=solde){
    retirer(montant);
    c->deposer(montant);
    cout<<montant<<" a ete vire du compte "<<numero<<" vers le compte "<<c->numero<<" avec succes\n";
}
}

double compte::consulter()const {
return solde;
}

string compte::getnumero()const{
return numero;
}
string compte::getnom()const{
return nom;
}

compte::~compte()
{

    //dtor
}
