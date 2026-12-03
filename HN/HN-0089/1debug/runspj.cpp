#include<bits/stdc++.h>
using namespace std;
int main(){
    system("g++ cd.cpp -o cd -std=c++14 -O2 -static -Wall -Wextra");
    system("g++ cr.cpp -o cr -std=c++14 -O2 -static -Wall -Wextra");
    system("g++ dt.cpp -o dt -std=c++14 -O2 -static");
    system("g++ spj.cpp -o spj -std=c++14 -O2 -static");
    for(long long i=1;;++i){
        cout<<'#'<<i<<" - ";
        system("./dt > dt.in");
        system("./cd < dt.in > cd.out");
        system("./cr < dt.in > cr.ans");
        if(system("./spj")){
            cout<<"WA.\n";
            break;
        }
        cout<<"AC.\n";
    }
    return 0;
}