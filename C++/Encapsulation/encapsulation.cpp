#include <iostream>
#include <string>
using namespace std;

class Finance {
    private:
        int ledger, mon_trans;
    public:
        void ledgerRecEmpF(int rec) {
            ledger = rec;
            cout<<"I have update the ledger"<<'\n';
        }

        void ledgerDisplayEmpF() {
            cout<<"This is the updated ledger = "<<ledger<<'\n';
        }
};

class Sales {
    private:
        string sales_plane = "xyz";
    public:
        void displayEmpS() {
            cout<<"These are the "<<sales_plane<<" plans for this month"<<'\n';
        }
};

int main() {
    Finance obf;
    obf.ledgerRecEmpF(4);
    obf.ledgerDisplayEmpF();
    
    Sales obs;
    obs.displayEmpS();

    return 0;
}