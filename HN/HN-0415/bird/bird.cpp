#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e6+5,mod=1e9+7;

int n,c,t,p,a[N],m,vis[N],d[N],po[N];
vector<int> g[N];

signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        a[0]=1;
        for(int i=1;i<=n;i++) a[i]=a[i-1]*(n+1);
        m=a[n];
        int k=0;
        for(int i=1;i<=n;i++){
            int x;
            cin>>x;
            k+=a[i-1]*x;
        }
        for(int i=0;i<=m;i++){
            g[i].clear();
            vis[i]=0;
            int x=i;
            d[i]=0;
            while(x){
                d[i]+=x%(n+1);
                x/=(n+1);
            }
        }
        po[0]=1;
        for(int i=1;i<=n*n;i++){
            po[i]=po[i-1]*p%mod;
        }
        for(int i=0;i<=m;i++){
            for(int j=1;j<=n;j++){
                for(int l=1;l<=j;l++){
                    for(int r=j;r<=n;r++){
                        int tt=i;
                        for(int p=l;p<=r;p++){
                            tt+=(j-i/a[p-1]%a[1])*a[p-1];
                        }
                        g[i].push_back(tt);
                    }
                }
            }
        }
        queue<int> q;
        q.push(k);
        vis[k]=1;
        int ans=0;
        while(!q.empty()){
            int u=q.front();
            q.pop();
            ans+=po[d[u]];
            ans%=mod;
            for(auto v:g[u]){
                if(!vis[v]){
                    q.push(v);
                    vis[v]=1;
                }
            }
        }
        cout<<ans<<"\n";
    }

    return 0;
}
