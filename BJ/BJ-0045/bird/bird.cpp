#include<bits/stdc++.h>
using namespace std;
#define maxn 5005
#define mod 1000000007
#define int long long
int n,p,a[maxn],b[maxn],c[maxn],ans;
int power(int x,int y){
    int ret=1;
    for(;y;y>>=1,x=x*x%mod){
        if(y&1){
            ret=ret*x%mod;
        }
    }
    return ret;
}
void check(void){
    for(int i=1;i<=n;i++){
        c[i]=b[i];
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            if(!c[j]){
                continue;
            }
            bool ok=true;
            for(int k=min(j,c[j]);k<=max(j,c[j]);k++){
                if(c[k]!=c[j]&&c[k]!=-1){
                    ok=false;
                    break;
                }
            }
            if(ok){
                c[j]=-1;
            }
        }
    }
    int sum=0;
    for(int i=1;i<=n;i++){
        if(c[i]!=-1&&c[i]!=a[i]){
            return;
        }
        sum+=b[i];
    }
    ans+=power(p,sum);
    ans%=mod;
    return;
}
void dfs(int x){
    if(x>n){
        check();
        return;
    }
    for(int i=0;i<=n;i++){
        b[x]=i;
        dfs(x+1);
    }
    return;
}
signed main(){
    int c,t;
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>c>>t;
    while(t--){
        ans=0;
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        dfs(1);
        cout<<ans<<'\n';
    }
    return 0;
}