#include<bits/stdc++.h>
using namespace std;
const int N=2e5+5;
long long a[N],b[N],w[N],r[N];
bool vis[5005][5005];
int deq[N];
void build(int u,int v){
    vis[u][v]=true;
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,t,n,q,u,v;
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i]>>b[i];
        }
        for(int i=1;i<n;i++){
            cin>>u>>v;
            build(u,v);
        }
        for(int j=1;j<=q;j++){
            cin>>w[j]>>r[j];
        }
        for(int i=1;i<=n;i++){
            for(int j=i+1;j<=n;j++){
                if(vis[i][j]) deq[i]++;deq[j]++;
            }
        }
        for(int i=1;i<=q;i++){
            cout<<a[i]<<" ";
        }
        cout<<endl;
    }
    return 0;
}
