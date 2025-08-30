#include <iostream>

using namespace std;

int main(){
    int t;

    cin >> t;

    while(t--){

        long long n,m;
         cin >> n >> m;

         long long total = n*m;

         long long anwser = (total + 1)/2;

         cout << anwser << "\n";
    }

    return 0;
}