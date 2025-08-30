#include<iostream>

#include<string>

using namespace std;

int main(){

    int t;
    cin >> t;

    while(t--){
        string s;
        cin >> s;

        int n = s.size();

        if(n % 2 == 1){
            cout << "NO" << endl;
        }else{
            string first = s.substr(0,n/2);

            string second = s.substr(n/2);
            if(first == second)
                cout << "YES" << endl;
            else
            cout << "NO" << endl;
        }
    }
    return 0;
}