#include<bits/stdc++.h>
using namespace std;
int main(){
    system("g++ cd.cpp -o cd -std=c++14 -O2 -static -Wall -Wextra");
    system("g++ cr.cpp -o cr -std=c++14 -O2 -static -Wall -Wextra");
    system("g++ dt.cpp -o dt -std=c++14 -O2 -static");
    for(long long i=1;;++i){
        cout<<'#'<<i<<" - ";
        system("./dt > dt.in");
        system("./cd < dt.in > cd.out");
        system("./cr < dt.in > cr.ans");
        if(system("diff -Z -q cd.out cr.ans")){
            cout<<"WA.\n";
            break;
        }
        cout<<"AC.\n";
    }
    return 0;
}