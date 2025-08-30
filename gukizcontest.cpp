#include<iostream>

#include<vector>

#include<algorithm>

#include<unordered_map>

using namespace std;

int main(){

    int n;
    cin >> n;

    vector<int>a(n);

    for(int i = 0; i < n; i++){
        cin >> a[i];
    }

    vector<int>sorted = a;
    sort(sorted.begin(),sorted.end(),greater<int>());

    unordered_map<int,int> pos;

    for(int i = 0; i < n; i++){
        if(pos.find(sorted[i]) == pos.end()) {
            pos[sorted[i]] = i + 1;
        }
    }

    for(int i = 0; i <  n; i++){
        cout << pos[a[i]] << " ";
    }
    cout << "\n";

    return 0;
}