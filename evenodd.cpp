#include<iostream>

using namespace std;

int main(){

    long long n,k;

    cin >> n >> k;

    long long odd = (n+1)/2;

    long long ans;

    if(k <= odd){
         ans = 2*k-1;
    }else{
        ans = 2*(k-odd);
    }

    cout << ans << '\n';

    return 0;
}
