#include<iostream>

#include<algorithm>

using namespace std;

int main(){

    int n,k,l,c,d,p,nl,np;

    cin >> n >> k >> l >> c >> d >> p >> nl >> np;

    int total = k*l;

    int drink = total/nl;

    int limes = c*d;

    int totallime =limes;

    int toastsalt = p/np;

    int totaltoast = min(drink,min(totallime, toastsalt));

    cout << totaltoast/n << endl;

    return 0;


}