#include <bits/stdc++.h>
#define ll long long
using namespace std;
const ll mod=1e9+7;
const int N=10;
int C,T;
int a[N];
int b[N];
int n;
ll p;
ll ans;
map<vector<int>,bool >h;
bool check(){
    vector<int>tmp;
    tmp.clear();
    for(int i=1;i<=n;i++){
        tmp.push_back(b[i]);
    }
    if(h.find(tmp)==h.end()){
        h[tmp]=1;
        return 1;
    }
    return 0;
}
ll qpow(ll a,ll b){
    ll res=1ll;
    while(b){
        if(b&1ll){
            res*=a;
            res%=mod;
        }
        a*=a;
        a%=mod;
        b>>=1ll;
    }
    return res;
}
int c[N];
void dfs(int dep){
    if(check()){
        ll s=0ll;
        for(int i=1;i<=n;i++) s+=b[i];
        ans+=qpow(p,s);
        ans%=mod;
    }else return;
    for(int i=1;i<=n;i++){
        for(int j=i;j<=n;j++){
            for(int k=i;k<=j;k++){
                int c[N];
                for(int p=1;p<=n;p++){
                    c[p]=b[p];
                }
                for(int p=i;p<=j;p++){
                    b[p]=k;
                }
                dfs(dep+1);
                for(int p=i;p<=j;p++){
                    b[p]=c[p];
                }
            }
        }
    }
}

ll f[N];
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>C>>T;
    while(T--){
        cin>>n;
        cin>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            b[i]=a[i];
        }
        ans=0ll;
        dfs(1);
        cout<<ans<<'\n';
    }
    return 0;
}