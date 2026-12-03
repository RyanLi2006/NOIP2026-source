#include<bits/stdc++.h>
using namespace std;
int system(string s){return system(s.data());}
int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);cout.tie(nullptr);
    string str;
    cin >> str;
    system("g++ "+str+".cpp -o "+str+" -std=c++14 -O2 -Wall -Wextra");
    return 0;
}