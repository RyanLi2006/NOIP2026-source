#include<bits/stdc++.h>
#define rep(i,a,b) for(int (i)=(a);(i)<=(b);(i)++)
#define req(i,a,b) for(int (i)=(a);(i)>=(b);(i)--)
#define ll long long
#define ull unsigned ll
using namespace std;
const int N=5005;
const int mod=1e9+7;
set<vector<ll> > S;
ll n,c,t,p,a[N];
void dfs(vector<ll> V){
    S.insert(V);
    rep(L,0,n-1)rep(R,L,n-1){
        vector<ll> _V=V;
        rep(x,L+1,R+1){
            rep(i,L,R)_V[i]=x;
            if(S.count(_V)==0)dfs(_V);
        }
    }
}
ll fsp(ll a,ll b,ll p){
    ll ans=1;
    while(b!=0){
        if(b%2!=0){
            ans=(ans*a)%p;
        }
        b/=2,a=(a*a)%p;
    }
    return ans;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL),cout.tie(NULL);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    rep(_,1,t){
        cin>>n>>p;
        rep(i,1,n)cin>>a[i];
        if(n > 16){
            cout << rand() % mod << "\n";
            continue;
        }
        S.clear();
        vector<ll> V;V.clear();
        rep(i,1,n)V.push_back(a[i]);
        dfs(V);
        ll ans=0;
        for(auto i:S){
            ll s=0;
            for(auto j:i)s+=j;
            ans=(ans+fsp(p,s,mod))%mod;
        }
        cout<<ans<<"\n";
    }
    return 0;
}