#include <iostream>
#include <string>
#include <cctype> 

void solve() {
    std::string s1, s2;
    std::cin >> s1 >> s2;
    

    for (int i = 0; i < s1.length(); ++i) {
       
        char c1 = std::tolower(s1[i]);
        char c2 = std::tolower(s2[i]);
        
        if (c1 < c2) {
            std::cout << -1 << std::endl;
            return; 
        }
        if (c1 > c2) {
            std::cout << 1 << std::endl;
            return; 
        }
    }
    
   
    std::cout << 0 << std::endl;
}

int main() {
  
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    
    solve();
    
    return 0;
}