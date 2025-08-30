#include <iostream>
#include <vector>

void solve() {
    int n, k;
    std::cin >> n >> k;
    
    std::vector<int> scores(n);
    for (int i = 0; i < n; ++i) {
        std::cin >> scores[i];
    }
    
   
    int kthscore = scores[k - 1];
    
    int count = 0;
    
   
    for (int i = 0; i < n; ++i) {
       
        if (scores[i] >= kthscore && scores[i] > 0) {
            count++;
        }
    }
    
    std::cout << count << std::endl;
}

int main() {
   
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    
    solve();
    
    return 0;
}