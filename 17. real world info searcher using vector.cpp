#include <iostream>
#include <vector>
#include <string>
using namespace std;
class student_info {
public:
string name;
int roll_number;
int id_number;
long long phone_number;
}; int main(){
    vector<student_info> student_r_info = {
            {"messi", 24, 13261, 6474569323},
        {"rahul", 21, 1236, 9182392843},
        {"ronaldo", 22, 1323, 1234221432},
        {"beast", 23, 12321, 1636462223},
        {"karan", 26, 23452, 1763971282},
        {"sohan", 25, 24351, 1536281938},
        {"hiran", 27, 12738, 1663377728},
        {"hisarn", 28, 2313, 1354982873},
        
    }; 
    string name1;
    cout<< "enter student name: ";
    cin >> name1;
    bool found = 0;
    
    
    for(int i = 0; i < student_r_info.size(); i++){
        if(name1 == student_r_info[i].name){
            found = 1;
          cout << "Name: " << student_r_info[i].name << endl;
            cout << "Roll Number: " << student_r_info[i].roll_number << endl;
            cout << "ID Number: " << student_r_info[i].id_number << endl;
            cout << "Phone Number: " << student_r_info[i].phone_number << endl;
            break; 
    }}
 if(!found){
    cout<<"name is not define ";
 }
    return 0;
}
