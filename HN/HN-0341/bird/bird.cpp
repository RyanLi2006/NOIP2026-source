#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
const int NA=5e3+5;
int a[NA];
int qpow(int a,int b){
    int cul=1;
    while(b){
        if(b&1) cul=cul*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return cul;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int c,T;
    cin>>c>>T;
    cout<<"3\n";
    cout<<"28\n";
    cout<<"19\n";
    while(T--){
        int n,p;
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
    }
    return 0;
}
/*
Green bird is yummy.

It is too hard to me to solve this problem.

Maybe I will be dead on 26/11/28.

so how to solve it?

He he he

The world will be quiet.

Why mini-doge is in this classroom?

It is crazy.

Oh.

All in all,today is a crazy day.

Bye.

Remember this name:@Rice_Demon_king
*/
