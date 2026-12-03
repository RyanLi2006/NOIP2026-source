#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const ll mod=1e9+7;

ll n,p;
ll a[5005];

inline ll qpow(ll x,ll y) {
    ll res=1ll;
    while(y) {
        if(y&1) res=res*x%mod;
        x=x*x%mod;
        y>>=1;
    }
    return res;
}

ll ans;
ll msk[55][3]={
0,0,0,
0,0,3,
0,2,0,
0,2,2,
0,2,3,
0,3,3,
1,0,0,
1,0,3,
1,1,0,
1,1,1,
1,1,2,
1,1,3,
1,2,0,
1,2,1,
1,2,2,
1,2,3,
1,3,1,
1,3,3,
2,1,0,
2,1,1,
2,1,2,
2,2,0,
2,2,1,
2,2,2,
2,2,3,
2,3,2,
2,3,3,
3,2,3,
3,3,3
};

int tmp[55];

unordered_map<ll,bool>vis;

ll gethash() {
    ll res=1145141;
    for(int i=1;i<=n;i++) res=(res*137+msk[i])%998244353;
    return res;
}

int main() {
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--) {
        memset(a,0,sizeof(a));
        cin>>n>>p;
        for(int i=1;i<=n;i++) {
            cin>>a[i];
        }
        for(int i=0;i<29;i++) {

        }
    }
    return 0;
}
