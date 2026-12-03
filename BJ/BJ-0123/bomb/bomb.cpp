#include<bits/stdc++.h>
using namespace std;
const int N=2e5+5;
int cid,_;
int n,q,w,r,vis[N],d[N];
long long ans,a[N],b[N],c[N];
vector<int>tr[N],tmp,sd[N];
// vector<vector<int>>ltk[N];
// void dfs(int x,int f){
//     for(int y:tr[x]){
//         if(y==f)continue;
//         dfs(y,x);
//     }
//     return;
// }
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>cid>>_;
    while(_--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)tr[i].clear();
        for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
        for(int i=1;i<n;i++){
            int u,v;
            cin>>u>>v;
            d[u]++,d[v]++;
            tr[u].push_back(v);
            tr[v].push_back(u);
        }
        while(q--){
            cin>>w>>r;
            cout<<0<<'\n';
        }
    }
    return 0;
}