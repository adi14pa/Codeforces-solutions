#include <iostream>
#include <set>
#include <string>

using namespace std;

int main(){
    string username;

    cin >> username;

    set<char>uniqueLetters;

    for(int i = 0; i < username.length(); i++){

        uniqueLetters.insert(username[i]);
    }

    if(uniqueLetters.size() % 2 == 0){
        cout << "CHAT WITH HER!" << endl;
    }else {
        cout << "IGNORE HIM!" << endl;
    }
    return 0;
}