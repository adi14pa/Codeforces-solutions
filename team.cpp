#include <iostream>

void solve() {
    int n;
    std::cin >> n;

    int solved = 0;
    
    for (int i = 0; i < n; ++i) {
        int petya, vasya, tonya;
        std::cin >> petya >> vasya >> tonya;

        
        if (petya + vasya + tonya >= 2) {
            solved++;
        }
    }

    std::cout << solved << std::endl;
}

int main() {
    
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);

    solve();

    return 0;
}