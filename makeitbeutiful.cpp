#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; i++) cin >> a[i];

        
        bool all_equal = true;
        for (int i = 1; i < n; i++) {
            if (a[i] != a[0]) {
                all_equal = false;
                break;
            }
        }
        if (all_equal) {
            cout << "NO\n";
            continue;
        }

        
        sort(a.begin(), a.end(), greater<int>());

        
        if (a[0] == a[1]) swap(a[1], a[n-1]);

        cout << "YES\n";
        for (int x : a) cout << x << " ";
        cout << "\n";
    }
   return 0;
}