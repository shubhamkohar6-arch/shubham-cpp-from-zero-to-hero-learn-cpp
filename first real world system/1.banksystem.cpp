/*this is my first real world  program 
this is real bank and atm system */
#include  <iostream>
#include <vector>
#include <ctime>
#include <cstdlib>
#include <fstream>
#include <string>

using namespace std;
class balance{
    public:
    string name;
    int pin;
    int password;
    int ac_balance;
    balance (string n, int a, int p, int t) {
        name = n;
        pin = a;
        password = p;
        ac_balance = t;
    }
};

int main (){
vector<balance> atm = {
    {"rohan", 1422, 2564, 7553},
    {"ronaldo", 1726, 2638, 565443},
    {"cinaldo", 2342, 2422, 765756},
    {"printm", 24322, 2432, 76576},
    {"shubham", 23211, 3213, 5556},
    {"vinod", 23322, 34322, 766587},
    {"antim", 12311, 34432, 232442},
    {"muskan", 36372, 26532, 367482},
    {"mansi", 362533, 273546, 37637},
    {"ritu", 364733, 2773622, 364526},
    {"ajay", 37463, 376463, 7643763},
    {"araline", 38746, 376382, 36233},
    };
    ////////////////////////////////////////////////////////////////
    int w_balance;
    /////////////////////////////////////////////////////////////////
    int w_password;
    /////////////////////////////////////////////////////////////////
    int w_pin;
    //////////////////////////////////////////////////////////////////
    string w_name;
    //////////////////////////////////////////////////////////////////
    char choice;
    cout << "Enter P If you want make account" << endl << "Enter S If you want to withdrew your Money" << endl;
    cin >> choice;
    //////////////////////////////////////////////////////////////////
    if(choice == 'P'){
        //data storing system
        ///////////////////////////////////////////////////////////////////
        cout << "What is your name" << endl;
        cin >> w_name;
        cout << "what is your pin " << endl;
        cin >> w_pin;
        cout << "what is your password" << endl;
        cin >> w_password;
        cout << "how many money you want to enter in your accout " << endl;
        cin >> w_balance; 
        ////////////////////////////////////////////////////////////////////
        atm.push_back(balance(w_name, w_pin, w_password, w_balance));
        ////////////////////////////////////////////////////////////////////
        ofstream atm_data_storage_file("atm_data_file.txt", ios::app );
        ////////////////////////////////////////////////////////////////////
        atm_data_storage_file << w_name << " " << w_pin << " " << w_password << " " << w_balance << endl;
        ////////////////////////////////////////////////////////////////////
        atm_data_storage_file.close() ;

    } 
} 


