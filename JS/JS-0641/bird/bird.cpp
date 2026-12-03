#include<bits/stdc++.h>
#include<bits/extc++.h>
using namespace std;
using ll=long long;
using ui=unsigned int;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
#define pb push_back
#define fs first
#define sc second
constexpr int mod=1e9+7;
ll qmi(ll a,ll b){
    ll res=1;
    while(b){
        if(b&1)res=res*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return res;
}
int n,p;
ll ans;
int a[10];
vector<int>res;
set<vector<int>>g;
void dfs(int dep){
    if(dep<=n){
        for(int x=0;x<n;x++){
            for(int l=0;l<=x;l++){
                for(int r=x;r<n;r++){
                    vector<int>tmp;
                    for(int i=l;i<=r;i++){
                        tmp.pb(res[i]);
                        res[i]=x+1;
                    }
                    g.insert(res);
                    dfs(dep+1);
                    for(int i=l;i<=r;i++){
                        res[i]=tmp[i-l];
                    }
                }
            }
        }
    }
}
void solve(){
    g.clear();
    scanf("%d%d",&n,&p);
    res.resize(n);
    for(int i=1;i<=n;i++)scanf("%d",a+i),res[i-1]=a[i];
    ans=0;
    g.insert(res);
    dfs(1);
    for(auto& x:g){
        ll sum=0;
        for(int i:x){
            sum+=i;
        }
        ans+=qmi(p,sum);
        ans%=mod;
    }
    printf("%lld",ans);
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    scanf("%d%d",&c,&t);
    while(t--)solve();
}
/*
g++ -g bird.cpp -o bird -O2 -fsanitize=undefined,address
*/
