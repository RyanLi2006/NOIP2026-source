#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=5e5+10;
ll ct;
int main(){
    while(1){
        system("./d");
        system("./p");
        system("./t");
        if(system("diff -bw brave.out brave.ans")){
            printf("WA on test %lld\n",++ct);
            return 0;
        }else printf("AC on test %lld\n",++ct);
    }
    return 0;
}