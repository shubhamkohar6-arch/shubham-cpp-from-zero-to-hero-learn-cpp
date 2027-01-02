/*Today, before moving forward, we’re going to follow the actual process that companies use in real life,
 because we need to make sure 
we can build something truly usable—and this is a small step toward that*/
#include <iostream>
#include <sqlite3.h>
using namespace std;
int main(){
   sqlite3* t = nullptr;
    int result = sqlite3_open("file.db", &t);
    sqlite3_close(t);
    return 0;
}
