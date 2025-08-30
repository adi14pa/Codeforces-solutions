#include<iostream>
#include <set>

using namespace std;

int main() {
   set<int>colors;
   int s ;

   for(int i  = 0; i < 4; ++i){
     cin >> s;
     colors.insert(s);
   }

   int buy = 4-colors.size();

   cout <<  buy << endl;

   return 0;
}