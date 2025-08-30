#include <iostream>
#include <string>

using namespace std;
int main() {
    string s;
    cin >> s;

   int lc = 0,uc = 0;

   for(int i = 0; i<s.length(); i++){
    if (islower(s[i]))
      lc++;
      else
      uc++;
   }

   if(uc > lc){
    for(int i = 0; i< s.length(); i++){
        s[i] = toupper(s[i]);
    }
   } else{
    for(int i = 0; i< s.length(); i++){
        s[i] = tolower(s[i]);
    }    
   }
   cout << s << endl;
   return 0;
}