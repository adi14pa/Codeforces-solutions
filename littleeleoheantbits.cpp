#include<iostream>
#include<string>

using namespace std;

int main(){
    string s;
    cin >> s;
    
   
    int removeIndex = -1;
    for(size_t i = 0; i < s.size(); i++){
        if(s[i] == '0'){
            removeIndex = i;
            break;
        }
    }
    
    
    if(removeIndex == -1){
        removeIndex = s.size() - 1;
    }
    
    
    for(size_t i = 0; i < s.size(); i++){
        if((int)i != removeIndex){
            cout << s[i];
        }
    }
    
    cout << endl;
    return 0;
}