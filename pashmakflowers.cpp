#include<iostream>

#include<vector>

#include<climits>

using namespace std;

int main(){

    long long n;

    cin >> n;

    vector<long long>b(n);

    for(long long i = 0; i < n; ++i){

        cin >> b[i];
    }

    long long mn = LLONG_MAX,mx = LLONG_MIN;

    for(long long x:b){
        if(x < mn)
        mn = x;
        if(x > mx)
        mx = x;
        
    }

    long long cntMin = 0, cntMax = 0;

    for(long long x:b){
        if(x == mn)
        ++cntMin;
        if(x == mx)
        ++cntMax;
    }

    long long diff = mx - mn;
    long long ways;
    if(diff == 0){
        ways = n*(n-1)/2;
    }else{
        ways = cntMin * cntMax;
    }

    cout << diff << " " << ways << endl;
    return 0;
}