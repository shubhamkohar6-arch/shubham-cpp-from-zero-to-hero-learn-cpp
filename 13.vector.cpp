#include <iostream>
#include <vector>
using namespace std;
int main(){
    vector<int> marks(3, 1);
    cout<< *marks.begin();
    /*This is a vector, which is a bigger and more powerful big brother of an array.
     In an array, the size stays fixed to whatever we set inetially, 
    so if we want to incraese it, it becomes difficult. 
    However, in a vector, it resizes itself aut0matically. 
    For exemple, if its initial capacity is 2 and we fill both spots,
     the vector automatically doubles itself (2x).
     And as long as we keep adding elements, 
    it will kwep doubling its size on its own*/
    return 0;
}  
