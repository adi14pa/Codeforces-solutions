#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> a(n), b(n);
        for (int i = 0; i < n; i++) cin >> a[i];
        for (int i = 0; i < n; i++) cin >> b[i];

        int iterations = 0;

        while (true) {
            iterations++;

           
            int idx1 = -1;
            for (int i = 0; i < n; i++) {
                if (a[i] > b[i]) {
                    idx1 = i;
                    break;
                }
            }
            if (idx1 == -1) break; 

            a[idx1]--; 

         
            int idx2 = -1;
            for (int i = 0; i < n; i++) {
                if (a[i] < b[i]) {
                    idx2 = i;
                    break;
                }
            }
            if (idx2 != -1) {
                a[idx2]++; 
            }
        }

        cout << iterations << "\n";
    }
   return 0;
}