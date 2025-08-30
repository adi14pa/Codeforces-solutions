#include <iostream>
#include <vector>
#include <map>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;

        vector<vector<string>> words(3, vector<string>(n));
        map<string, int> freq;

        
        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < n; j++) {
                cin >> words[i][j];
                freq[words[i][j]]++;
            }
        }

        vector<int> score(3, 0);
        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < n; j++) {
                int f = freq[words[i][j]];
                if (f == 1) score[i] += 3;
                else if (f == 2) score[i] += 1;
            }
        }

        cout << score[0] << " " << score[1] << " " << score[2] << "\n";
    }
return 0;
}