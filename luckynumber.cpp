#include <iostream>
#include <string>

void solve() {


    long long n;
    std::cin >> n;

   
    int luckyDigitCount = 0;

    
    while (n > 0) {
       
        int digit = n % 10;

        
        if (digit == 4 || digit == 7) {
            luckyDigitCount++;
        }

        n /= 10;
    }

    if (luckyDigitCount == 4 || luckyDigitCount == 7) {
        std::cout << "YES" << std::endl;
    } else {
        std::cout << "NO" << std::endl;
    }
}

int main() {
      std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);

   
    solve();

    return 0;
}
