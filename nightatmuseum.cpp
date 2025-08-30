#include<iostream>

#include<cmath>

#include<algorithm>

#include<string>

using namespace std;

int main(){

    string s;
 
    cin >> s;

    char current  = 'a';

    int total = 0;

    for(char c: s){
        int diff = abs(c-current);

        total = total + min(diff,26-diff);

        current  = c;

    }

    cout << total << '\n';

    return 0;

}