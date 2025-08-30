#include <iostream>
#include <cmath> 

void solve() {
    int rowone = -1;
    int colone = -1;
    
    
    for (int i = 1; i <= 5; ++i) {
        
        for (int j = 1; j <= 5; ++j) {
            int value;
            std::cin >> value;
            if (value == 1) {
               
                rowone = i; 
                colone = j;
            }
        }
    }
    
    int totalmoves = std::abs(rowone - 3) + std::abs(colone - 3);
    
    std::cout << totalmoves << std::endl;
}

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    solve();
    return 0;
}