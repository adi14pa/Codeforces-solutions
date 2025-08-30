#include<iostream>
#include<string>

using namespace std;

int main(){
    string s;
    cin >> s;
    bool ok = true;
    
    for(size_t i = 0; i < s.size();){
        if(i + 2 < s.size() && s.substr(i, 3) == "144"){  
            i += 3;
        }else if(i + 1 < s.size() && s.substr(i, 2) == "14"){  
            i += 2;
        }else if(s.substr(i, 1) == "1"){  
            i += 1;
        }else{
            ok = false;
            break;
        }
    }
    
    cout << (ok ? "YES" : "NO") << endl;
    return 0;
}