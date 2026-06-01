#include <iostream>
#include <string>
using namespace std;

int main(){
   float x, y;
   cin >> x >> y;
    if ((x > 0) && (y > 0)){
        cout << "I";
    }
    else if ((x < 0) && (y > 0)){
        cout << "II";
    }    
    else if ((x > 0) && (y < 0)){
        cout << "IV";
    }
    else if ((x < 0) && (y < 0)){
        cout << "III";
    }
    else if ((x == 0) && (y == 0)){
        cout << "on center";
    }
    else if ((x == 0)||(y == 0)){
        cout << "on axis";
    }
}

