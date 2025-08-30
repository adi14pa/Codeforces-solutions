#include<iostream>

#include<unordered_map>

#include<string>

using namespace std;

int main(){

    int n;
    cin >> n;

    unordered_map<string,int>data;

    while(n--){

        string name;
        cin >> name;

        if(data.find(name) == data.end()){

            cout << "OK" << endl;
            data[name] = 0;
        }else{

            data[name]++;

            string newName = name + to_string(data[name]);

            cout << newName << endl;

            data[newName] = 0;
        }
    }

    return 0;
}