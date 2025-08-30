#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, s;
        cin >> n >> s;
        int L = 101, R = 0;
        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;
            L = min(L, x);
            R = max(R, x);
        }

        int ans;
        if (s <= L) {
            ans = R - s;
        } else if (s >= R) {
            ans = s - L;
        } else {
            ans = (R - L) + min(s - L, R - s);
        }
        cout << ans << "\n";
    }
    return 0;
}
