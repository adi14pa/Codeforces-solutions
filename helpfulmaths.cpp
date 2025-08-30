#include <iostream>
#include <string>
#include <vector>
#include <algorithm>


void calculate() {
    
    std::string s;
    std::cin >> s;

    
    std::vector<int> numbers;

    
    for (char c : s) {
        if (c != '+') {
            
            numbers.push_back(c - '0');
        }
    }

   
    std::sort(numbers.begin(), numbers.end());

    std::cout << numbers[0];

    
    for (size_t i = 1; i < numbers.size(); ++i) {
        std::cout << "+" << numbers[i];
    }
   
    std::cout << std::endl;
}

int main() {
   
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);

    
    calculate();

    return 0;
}