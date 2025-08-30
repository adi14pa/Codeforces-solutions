#include<iostream>

#include<string>

#include<cmath>

using namespace std;

int main(){

    string n;
    cin >> n;

    int k = n.size();
    int index = 0;

    for(int i = 1; i < k; i++){

        index = index + (1 << i);
    }

    int binary = 0; 

    for(char c : n){

        binary <<= 1;

        if(c == '7')
        binary |= 1;
    }

    index += binary + 1;

    cout << index << endl;
    return 0;
}