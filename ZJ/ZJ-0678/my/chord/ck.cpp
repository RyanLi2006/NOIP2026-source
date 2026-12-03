#include<bits/stdc++.h>
#define rep(i,l,r) for(int qwp=r,i=l;i<=qwp;i++)
#define per(i,r,l) for(int qwp=l,i=r;i>=qwp;i--)
using namespace std;
int main(){
    [[maybe_unused]]auto E0=system("rm @1 @2 @3");
    [[maybe_unused]]auto E1=system("g++ -O2 -std=c++14 -fsanitize=address,leak,undefined ge.cpp -o @1");
    [[maybe_unused]]auto E2=system("g++ -O2 -std=c++14 -fsanitize=address,leak,undefined chord.cpp -o @2");
    [[maybe_unused]]auto E3=system("g++ -O2 -std=c++14 -fsanitize=address,leak,undefined bf.cpp -o @3");
    int T=0;while(1){
        [[maybe_unused]]auto ET=system("./@1;./@2;./@3");
        if(system("diff chord.out chord.ans -Bb"))break;
        cout<<++T<<'\n';
    }
    return 0;
}
/*
ulimit -v 1048576;ulimit -s 1048576
g++ -O2 -std=c++14 -static ck.cpp -o %;size %;time ./%
ulimit -s 1048576
g++ -O2 -std=c++14 -fsanitize=address,leak,undefined ck.cpp -o %;size %;time ./%
*/