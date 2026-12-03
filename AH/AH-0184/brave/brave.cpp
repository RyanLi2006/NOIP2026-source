#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=6e5+5;
int a[N],x[N],vis[N],via2[N];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int C,t;
    cin>>C>>t;
    while(t--){
        memset(a,0,sizeof(a));
        memset(x,0,sizeof(x));
        memset(via2,0,sizeof(via2));
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++){
            int m;
            cin>>m;
            x[m]=a[i];
            via2[m]=1;
            a[i]=m;
        }
        while(q--){
            memset(vis,0,sizeof(vis));
            for(int i=1;i<=n;i++) vis[a[i]]=1;
            int b,y,r;
            cin>>b>>y>>r;
            int f=0;
            while(r){
                r--;
                if(f==0) y++;
                else y--;
                if(x[y]==0) continue;
                if(vis[y]==2) break;
                if(b>=x[y]){
                    b+=x[y];
                    vis[y]=0;
                }
                else {
                    f=1-f;
                    vis[y]=2;
                }
            }
            cout<<b<<" ";
        }
        cout<<endl;
    }
    return 0;
}
