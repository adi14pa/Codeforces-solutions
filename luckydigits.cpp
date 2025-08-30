#include <iostream>

#include <string>

using namespace std;

int main(){

    int n;
    cin >> n;

    int X = -1;
    int Y = 1;

    for(int y = 0; y*7 <= n; y++){
         int rem = n - 7*y;

         if(rem % 4 == 0){
            int x = rem /4;
            if(X == -1 || x + y < X + Y){
                X = x;
                Y = y;
            }
         }
    }
    if(X == -1){
        cout << -1 << endl;
    }else{
        string ans(X,'4');

        ans.append(Y,'7');

        cout << ans << endl;
    }

    return 0;
}