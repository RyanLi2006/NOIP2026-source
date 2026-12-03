#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);cout.tie(nullptr);
    while(true){
        system("./data");
        system("./std");
        system("./bird");
        if(system("diff my.out std.ans")){
            cout << "WA" << endl;
            return 0;
        }
        cout << "AC" << endl;
    }
    return 0;
}