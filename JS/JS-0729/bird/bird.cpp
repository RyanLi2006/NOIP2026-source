#include<bits/stdc++.h>
#define ll long long

using namespace std;
const ll mod=1000000007;
ll qpow(ll a,ll b){
    ll res=1;
    while(b){
        if(b&1)res=res*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return res;
}
ll n,p;
void sold(){
    cin>>n>>p;
    ll res=qpow(n,n);
    cout<<res<<'\n';
}
int main(){
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    //remember to update it!!!
    //          |
    //          v
    freopen("bird.in","r",stdin);freopen("bird.out","w",stdout);
    int c,t;
    cin>>c>>t;
    //if(c==11||c==15||c==16||c==22||c==23){
        while(t--)sold();
        return 0;
    //}
    //while(t--)sol();
    //return 0;
}