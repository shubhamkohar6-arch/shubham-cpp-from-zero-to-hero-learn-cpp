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
    int p_password, p_pin, p_balance ;
    string p_name ;
    ////////////////////////////////////////////////////////////////
    ofstream atm_data_storage_file("atm_data_file.txt", ios::app );
    ifstream read_file("atm_data_file.txt");
    ////////////////////////////////////////////////////////////////
    while (read_file >> p_name >> p_pin >> p_password >> p_balance){
        atm.push_back(balance(p_name, p_pin, p_password, p_balance));
    } read_file.close();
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
    cout << "If you want to see your account detail then type 'T'"<< endl;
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
        atm_data_storage_file << w_name << " " << w_pin << " " << w_password << " " << w_balance << endl;
        ////////////////////////////////////////////////////////////////////
        atm_data_storage_file.close() ;

    } else if(choice == 'T'){
        /////////////////////////////////////////////////////////
        int what_password;
        cout << "what is your password" << endl ;
        cin >> what_password;
        /////////////////////////////////////////////////////////
        string  what_name;
        cout << "what is your name in your account " << endl;
        cin >> what_name;
        /////////////////////////////////////////////////////////
        bool found = false;
        /////////////////////////////////////////////////////////
        for(int i = 0; i < atm.size(); i++){
            if(what_password == atm[i].password && what_name == atm[i].name){
                cout << "Name" << endl << atm[i].name << endl;
                cout << "Balance" << endl << atm[i].ac_balance << endl;
                found = true;
                break;
            }
        }
    ///////////////////////////////////////////////////////////////
     if(!found){
        cout << "Name And User Name is not correct" << endl;
        return 0;
    }}
    ////////////////////////////////////////////////////////////////
}
