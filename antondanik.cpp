#include <iostream>
#include <string>

using namespace std;

int main(){

    int n;
    cin >> n;
    string s;
    cin >> s;

    int Anton = 0;
    int Danik = 0;

    for (char outcome : s) {
        if (outcome == 'A') {
            Anton++;
        } else {
            Danik++;
        }
    }

    if(Anton > Danik){
        cout << "Anton" << endl;
    }else if(Anton < Danik){
        cout << "Danik" << endl;
    }else{
        cout << "Friendship" << endl;
    }
}



