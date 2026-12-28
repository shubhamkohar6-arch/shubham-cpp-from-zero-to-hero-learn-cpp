#include <iostream>
#include <ctime>
#include <cstdlib>
using namespace std;
int main(){
    /*password system of calculater */
    char choice;
    int password;
    cout<< "what is your password";
    cin >> password;
    if(password == 1111){
        cout << " "; 
    } else{ cout << 
        "sorry the password is wrong "; 
        return 0;}
        /*input taker part of choice == 2*/
    cout<< "With how many numbers do you want to perform the calculation? 2/3," << endl << "if you want to got percentage then type %" << endl << "if you want to print a table then type ^" << endl << "if you just want to play gussing game then type ) " << endl << "if you want some math practise sum then type =" << endl << "if you want your average body fat then ype #" << endl;;
    cin >> choice;
    if(choice == '2'){
        char c;
    cout << "what you want to do +/*/%/-/divide = /" << endl;
    cin >> c;
    long long a;
    cout<< "enter your number" << endl;
    cin >> a;
    long long b;
    cout << "enter your second number " << endl;
    cin >> b;
    /* if else system of choice == 2*/
    if(a == 0|| b == 0){
        cout<<"pls enter a number above 0" << endl;
        return 0;
    };

    if(c == '+'){
        cout<< a + b;
    } else if(c == '-'){
        cout << a - b;
    }
    else if(c == '*'){
        cout << a * b;
    }else if(c == '%'){
        cout << a % b;
    }else if(c == '/'){
        cout << a / b;
    }} 
    else if(choice == '3'){
        /*input taker part of choice 3*/
        char A;
        cout << "what do you want to do +/-/*/%/ divide == /"<< endl;
        cin >> A;
        long long B;
         cout << "what is your first number"<< endl;
         cin >> B;
         long long C;
         cout << "what is your second number"<< endl;
         cin >> C;
         long long D;
         cout << "what is your third number"<< endl;
         cin >> D;
         /*if else system of choice == 3*/
         if(B == 0 || C == 0 || D == 0){
            cout<<"pls enter a number above then 0" << endl;
            return 0;
         }
         if(A == '+'){
            cout << B + C + D;
         } else if(A == '-'){
            cout << B - C - D;
         }
         else if(A == '*'){
            cout << B * C * D;
         } else if(A == '%'){
            cout << B % C % D;
         } else if(A == '/'){
            cout << B / C / D;
         } 
    } /*the average percentage system*/
    if(choice == '%'){
        float first;
        float second;
        cout << " enter first number"<< endl;
        cin >> first;
        cout << "Out of how much did you get first number?"<< endl;
        cin >> second;
        cout << "the average you got " << first / second * 100 ;
    } if(choice == '^'){
        int k;
        cout << "which table you want to print" << endl;
        cin >> k;
        for(int i = 0; i <= 10; i++){
            cout << i * k << endl;
        }
    } if(choice == ')'){
        srand(time(0));
        int ka;
        int randomnumber = (rand() % 100 +1);
        cout<< "welcome to the random number game the random number is between 1 to 100 so try to gusse the random number" << endl;
        cin >> ka;
         bool find = false;
        while(!find){
     if(ka == randomnumber){
        cout<<" wow you finally find out"<< endl;; find = true; return 0;
    } else {
        if(ka < randomnumber){
            cout << "nah random number is greator"<< endl;;
        } else{
            cout << " nah random number is smaller"<< endl;
        }}               cout << "try again"<<endl;
        cin >> ka; 
    }} if(choice == '='){
        srand(time(0));
        int randomsum;
        int num1 = (rand() % 100 +1 );
        int num2 = (rand() % 100 +1 );
        char t;
        cout << "which type of sum you want + * - / %" << endl;
        cin >> t; int p;
        if(t == '*'){
        
        cout << num1 << "*" << num2 ;
        cin >> p;
        if(p == num1 * num2){
            cout << " the answer is true" << endl;
        } else{
            cout << " the answer is wrong" << endl;
        }
    }
                if(t == '-'){
        cout << num1 << "-" << num2 ;
        cin >> p;
                if(p == num1 - num2){
            cout << " the answer is true" << endl;
        } else{
            cout << " the answer is wrong" << endl;
        }
    }
                if(t == '/'){
        cout << num1 << "/" << num2 ;
        cin >> p;
                if(p == num1 / num2){
            cout << " the answer is true" << endl;
        } else{
            cout << " the answer is wrong" << endl;
        }
    }
                if(t == '+'){
        cout << num1 << "+" << num2 ;
        cin >> p;
                if(p == num1 + num2 ){
            cout << " the answer is true"<< endl;
        } else{
            cout << " the answer is wrong"<< endl;
        }
    }
                        if(t == '%'){
        cout << num1 << "%" << num2 ;
        cin >> p;
                if(p == num1 % num2 ){
            cout << " the answer is true" << endl;
        } else{
            cout << " the answer is wrong" << endl;
        }
    }

    } char gender;
        cout << "what is your gender f for female or m for male"<< endl;
        cin >> gender;
        if(choice == '#'){
        int age;
        cout << "what is your age" << std::endl;
        cin >> age;
        double height;
        cout<< "what is your height in meter" << std::endl;
        cin >> height;
        double weight;
        cout<< "enter your weight" << endl;
        cin >> weight; 
        double bmi = (weight / (height * height));
        if(gender == 'm'){
            double c = (1.20 * bmi);
            double age_area = (0.23 * age) - (16.2);
            double total_body_fat_male = c +  age_area;
            cout << total_body_fat_male << endl; 
        } if(gender == 'f'){ 
            double d = (weight / (height * height)); 
            double result = (1.20 * d) + (0.23 * age) - (5.4) ;
            cout << result << endl;
        }}

    
    return 0;
}
