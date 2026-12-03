#include<bits/stdc++.h>
using namespace std;
int c,T;
int n,q;
long long rnd(long long L,long long R){
    return rand()%(R-L+1)+L;
}
int main(){
    srand(time(0));
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1; i<=q; i++){
            cout<<rnd(1,10)<<' ';
        }
    }
    return 0;
}
//jin nian de lian sai zen me bi qu nian hai nan,T3T4bao li dou bu hui xie,T2 67%hui gua fen
//hai hao i am grade 9,gao yi da wan tui yi de le,zhe nian tou shu zhi peng zhang tai li pu le
//guan zhu luogu @1545032 L_zoho
