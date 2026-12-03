#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod = 1e9+7;
const int N = 5005;

int n;
ll p;
ll a[N];
ll qpow(ll x,ll y){
    ll res=1;
    while(y){
        if(y&1) res=res*x%mod;
        y>>=1;
        x=x*x%mod;
    }
    return res;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int c, t;
    cin>>c>>t;
    while(t--){
        cin >> n >> p;
        for(int i=1;i<=n;i++) cin >> a[i];
        queue<vector<int>> q;
        vector<int> tmp;
        set<vector<int>> se;
        tmp.push_back(0);
        for(int i=1;i<=n;i++) tmp.push_back(a[i]);
        q.push(tmp),se.insert(tmp);
        ll ans=0;
        while(!q.empty()){
            vector<int> u=q.front();
            q.pop();
            for(int x=1;x<=n;x++){
                for(int l=1;l<=x;l++){
                    for(int r=x;r<=n;r++){
                        vector<int> t2=u;
                        for(int k=l;k<=r;k++) t2[k]=x;
                        if(se.count(t2)) continue;
                        se.insert(t2);
                        q.push(t2);
                    }
                }
            }
        }
        for(auto v:se){
            ll s=0;
            for(int i=1;i<=n;i++) s+=v[i];
            ans+=qpow(p,s);
            ans%=mod;
        }
        cout<<ans<<"\n";
    }
    return 0;
}