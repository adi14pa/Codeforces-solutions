#include<iostream>
#include<string>
#include<unordered_set>
using namespace std;

int main(){
    int t;
    cin >> t;
    
    while(t--){
        int n;
        cin >> n;
        string s;
        cin >> s;
        
        unordered_set<string> pairs;
        
        for(int i = 0; i + 1 < n; i++){
            pairs.insert(s.substr(i, 2));  
        }
        
        cout << pairs.size() << endl;
    }
    return 0;
}