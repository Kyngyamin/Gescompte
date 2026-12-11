#ifndef COMPTE_H
#define COMPTE_H
#include <string>


class compte
{
    public:
        compte(std::string nom,double solde=0);
        void deposer(double montant);
        void retirer (double montant);
        void virer (compte* c,double montant);
        double consulter()const;//FONCTION MEMBRE CONSTANTE
        std:: string getnumero()const;
        std::string getnom()const;
        static std::string numeroEnString(int num);
        virtual ~compte();

    protected:

    private: const std ::string numero;// donnee membre constante
            double solde;
            std::string nom;
            static int numsvt;// donnees membre statique



};

#endif // COMPTE_H
