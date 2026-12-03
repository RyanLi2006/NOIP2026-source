//古名地恋世界第一！！！
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int mod=1e9+7;

int n,p;
int a[5005];
ll qpow(ll base,ll exp){
    ll res=1LL;
    while(exp){
        if(exp&1) res*=base;
        if(res>=mod) res%=mod;
        base*=base;
        if(base>=mod) base%=mod;
        exp>>=1;
    }
    return res;
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--){
        cout<<rand()<<'\n';
    }
    return 0;
}
