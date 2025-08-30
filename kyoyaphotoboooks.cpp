#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;
    
    set<string> st;
    
    for (int i = 0; i <= (int)s.size(); i++) {
        for (char c = 'a'; c <= 'z'; c++) {
            string t = s.substr(0, i) + c + s.substr(i);
            st.insert(t);
        }
    }
    
    cout << st.size() << "\n";
    return 0;
}