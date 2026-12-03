#include <bits/stdc++.h>
using namespace std;
const int P=1000000007;
namespace subtask12{
    int n,p,a[7],c[7];
    long long ans;
    bool f[7];
    inline void dfs(int x){
        if(x==n+1){
            memset(f,false,sizeof(f));
            for(int i=1;i<=n;i++){
                if(c[i]!=a[i]){
                    f[i]=true;
                }
            }
            for(int t=1;t<=n+1;t++){
                for(int i=1;i<=n;i++){
                    if(f[i]){
                        if(!c[i]) return;
                        for(int j=min(i,c[i]);j<=max(i,c[i]);j++){
                            f[j]=true;
                        }
                    }
                }
            }
            for(int i=1;i<=n;i++){
                for(int j=i+1;j<=n;j++){
                    bool ok=false;
                    for(int k=i;k<=j;k++){
                        if(f[k]){
                            if(c[k]==i){
                                if(ok) return;
                            }
                            if(c[k]==j){
                                ok=true;
                            }
                        }
                    }
                }
            }
            int sum=0;
            for(int i=1;i<=n;i++){
                sum+=c[i];
            }
            long long s=1;
            for(int i=1;i<=sum;i++){
                (s*=p)%=P;
            }
            ans+=s;
            if(ans>=P) ans-=P;
            return;
        }
        if(!a[x]){
            c[x]=0;
            dfs(x+1);
        }
        for(int i=1;i<=n;i++){
            c[x]=i;
            dfs(x+1);
        }
    }
    inline void solve(){
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        ans=0;
        dfs(1);
        cout<<ans<<'\n';
    }
    inline void main(){
        int T;
        cin>>T;
        while(T--){
            solve();
        }
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int C;
    cin>>C;
    if(C<=2){
        subtask12::main();
    }

    return 0;
}
