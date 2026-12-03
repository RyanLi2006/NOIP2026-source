#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=1e9+7;
int c,t;
int n;
ll p;
int a[5005];
ll qp(ll b,ll x){
    ll ret=1;
    b%=mod;
    while(x){
        if(x%2==1)ret*=b,ret%=mod;
        b=(b*b)%mod;
        x/=2;
    }
    return ret;
}
int fx(int x){
    int ret=0;
    while(x){
        ret+=x%10;
        x/=10;
    }
    return ret;
}
bool check(int i){
    while(i){
        if(i%10>n)return false;
        i/=10;
    }
    return true;
}
vector<int>mp[1000005];
ll ans=0;
int vis[1000005];
void dfs(int u){
    ans+=qp(p,fx(u));
    vis[u]=1;
    for(int v:mp[u]){
        if(vis[v]==0)dfs(v);
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        for(int i=1;i<=n;++i){
            cin>>a[i];
        }
        if(c<=2){
            int x=pow(10,n);
            int sum=0;
            for(int i=1;i<=n;++i){
                sum*=10;sum+=a[i];
            }
            for(int i=0;i<x;++i)mp[i].clear(),vis[i]=0;
            for(int i=0;i<x;++i){
                if(!check(i))continue;
                for(int j=1;j<=n;++j){
                    for(int l=1;l<=j;++l){
                        for(int r=j;r<=n;++r){
                            int re=i;
                            for(int k=l;k<=r;++k){
                                if(n-k==0)re=re/pow(10,n-k+1)*pow(10,n-k+1);
                                else re=re/pow(10,n-k+1)*pow(10,n-k+1)+re%(int)pow(10,n-k);
                                re+=j*pow(10,n-k);
                            }
                            if(i!=re&&check(re))mp[i].push_back(re);
                        }
                    }
                }
            }
            ans=0;
            dfs(sum);
            cout<<ans<<endl;
        }
    }
    return 0;
}