#include<iostream>

using namespace std;

int main(){
   int n;
   cin >> n;

   long long prev, curr;

   int maxlen = 1;
   int currlen = 1;

   cin >> prev;

   for(int i = 1; i < n; i++){

    cin >> curr;

    if(curr >= prev){
        currlen++;
    }else{
        currlen = 1;
    }
    if(currlen > maxlen){
        maxlen = currlen;
    }
    prev = curr;
   }

   cout << maxlen <<'\n';

   return 0;

}