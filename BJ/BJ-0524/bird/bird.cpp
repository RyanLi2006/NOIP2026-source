#include <bits/stdc++.h>
using namespace std;
#define int long long
int cid,t,n,p,a[5010];
int vis[200010];
const int mod=1e9+7;
//2e5 enough
int qpow(int a,int b,int c){
    a%=c;
    int ret=1;
    while(b){
        if(b&1) ret=ret*a%c;
        a=a*a%c,b>>=1;
    }
    return ret;
}
pair<int,int> get(){
    int ret=0,sum=0;
    for(int i=1;i<=n;i++){
        ret=ret*7+a[i];
        sum+=a[i];
    }
    return {ret,sum};
}
void dfs(int id,int sum){
    vis[id]=sum;
    vector <int> tmp(n+5);
    for(int i=1;i<=n;i++)tmp[i]=a[i];
    for(int i=1;i<=n;i++){
        for(int j=i;j>=1;j--){
            for(int k=j;k<=n;k++){
                a[k]=i;
                if(k>=i){
                    pair<int,int> T=get();
                    if(vis[T.first]==-1){
                        vis[T.first]=T.second;
                        dfs(T.first,T.second);
                    }
                }
            }
            for(int k=j;k<=n;k++) a[k]=tmp[k];
        }
    }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>cid>>t;
    while(t--){
        cin>>n>>p;
        int sum=0;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            sum+=a[i];
        }
        if(n<=6){
            for(int i=0;i<=2e5;i++){
                vis[i]=-1;
            }
            dfs(get().first,sum);
            int ans=0;
            for(int i=0;i<=2e5;i++){
                if(vis[i]!=-1) ans=(ans+qpow(p,vis[i],mod))%mod;
            }
            cout<<ans<<"\n";
            continue;
        }
    }
    return 0;
}
