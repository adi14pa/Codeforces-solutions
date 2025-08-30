#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main() {
    int t;
    cin >> t;
    
    while(t--) {
        int n, x;
        cin >> n >> x;
        
        vector<int> a(n);
        for(int i = 0; i < n; i++) {
            cin >> a[i];
        }

        
        int max_dist = a[0]; 
        for(int i = 1; i < n; i++) {
            max_dist = max(max_dist, a[i] - a[i-1]);
        }
       
        max_dist = max(max_dist, 2 * (x - a[n-1]));
        
        cout << max_dist << endl;
    }
    return 0;
}