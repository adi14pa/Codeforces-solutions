#include<iostream>

using namespace std;
int main(){

    int n;
    cin >> n;
    int x,y;
    int sumX = 0, sumY = 0;

    bool hasdomino = false;

    for(int i = 0 ; i < n; i++){
        cin >> x >> y;
        sumX = sumX + x;
        sumY = sumY + y;

        if((x % 2 != y % 2)){
            hasdomino = true;
        }
    }
    if(sumX % 2 == 0 && sumY % 2 == 0){
        cout << 0 << endl;
    }else if(sumX % 2 == 1 && sumY % 2 == 1 && hasdomino){
        cout << 1 << endl;
    }else{
        cout << -1 << endl;
    }

    return 0;
}