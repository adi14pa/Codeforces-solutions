#include <iostream>

using namespace std;

int main(){
    int n;

    cin >> n;
    int cards[1000];
     for(int i = 0 ; i < n; i++){
        cin >> cards[i];
     }

     int ssum = 0;
     int dsum = 0 ;

     int l=0;   
     int r=n-1;

     bool turn = 0;

     while(l <= r){
        int choice;

        if(cards[l] > cards[r]){
            choice = cards[l];
            l++;
        }else{
            choice = cards[r];
            r--;
        }

        if(turn  == 0)
        ssum = ssum + choice;
        else
        dsum = dsum + choice;

        turn = !turn; 
     }
     
     cout << ssum << " " << dsum << endl;
     return 0;

}