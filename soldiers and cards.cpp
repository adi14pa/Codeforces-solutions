#include <iostream>
#include <vector>
#include <set>
#include <utility>

using namespace std;

int main(){
    int n, k1, k2;
    cin >> n;
    cin >> k1;
    
    vector<int> p1(k1);
    for(int i = 0; i < k1; i++){
        cin >> p1[i];
    }
    
    cin >> k2;
    vector<int> p2(k2);
    for(int i = 0; i < k2; i++){
        cin >> p2[i];
    }
    
    set<pair<vector<int>, vector<int>>> seen;
    int fight = 0;
    
    while(!p1.empty() && !p2.empty()){
        if(seen.count({p1, p2})){
            cout << -1 << endl;
            return 0;
        }
        
        seen.insert({p1, p2});
        
        int c1 = p1.front();
        p1.erase(p1.begin());
        
        int c2 = p2.front();
        p2.erase(p2.begin());
        
        if(c1 > c2){
            p1.push_back(c2);
            p1.push_back(c1);
        } else {
            p2.push_back(c1);
            p2.push_back(c2);
        }
        
        fight++;
    }
    
    cout << fight << " " << (p1.empty() ? 2 : 1) << endl;
    return 0;
}