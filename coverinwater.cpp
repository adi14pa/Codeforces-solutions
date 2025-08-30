#include <iostream>

#include<string>

using namespace std;

int main(){
   int t; 
   cin >> t;

   while(t--){
    int n; 
    cin >> n;
    string s;
    cin >> s;

    int maxr = 0;
    int total = 0;
    int curr = 0;

    for(char c : s){
        if(c =='.'){
            curr ++;
            total++;
        }else{
            maxr = max(maxr,curr);
            curr = 0;
        }
    }
    maxr = max(maxr,curr);

    if(maxr >= 3){
        cout << 2 << endl;
    }else{
        cout <<total << endl;
    }
   }

   return 0;

   
}