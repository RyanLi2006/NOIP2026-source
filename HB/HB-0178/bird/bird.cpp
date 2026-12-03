#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int mod = 1e9+7;

inline ll qpow(ll a, ll e){
    ll res=1;
    while(e){
        if(e&1){ res=res*a%mod; }
        a=a*a%mod; e>>=1;
    }
    return res%mod;
}

inline int ls(int x){ return x<<1; }
inline int rs(int x){ return x<<1|1; }

int c, T;


int main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);

    cin>>c>>T;

    while(T--){
        int n, p; cin>>n>>p;
        for(int i=1;i<=n;i++){ int a; cin>>a;}
        ll ans=0;
        for(int i=0;i<=n;i++){
            ans=(ans%mod+qpow(p, i)%mod)%mod;
        }
        cout<<ans<<"\n";
    }

    return 0;
}

//g++ -std=c++14 -O2 bird.cpp -o bird