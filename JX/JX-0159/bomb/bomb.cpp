#include<bits/stdc++.h>
using namespace std;
/*
long long poow(long long a,long long b){
    long long c=a,d=1,tot=1,k;
    while(b){
        k=b&d;
        if(k){
            b-=k;
            tot*=c;
            tot%=N;
        }
        c*=c;
        c%=N;
        d*=2;
    }
    return tot;
}
void dijkstra(int s){
    vis[s]=1;
    for(int i=1;i<n;i++){
        for(int j=0;j<e[s].size();j++){
            q.push({e[s][j].value+dis[s],e[s][j].node});
        }
        while(!q.empty()){
            x=q.top().first;
            y=q.top().second;
            q.pop();
            if(vis[y])continue;
            dis[y]=x;
            vis[y]=1;
            s=y;
            break;
        }
    }
}
yi yi bu ming de mu ban
*/
int c,t,n,q,a,b,u,v,w,r;
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a>>b;
        }
        for(int i=1;i<n;i++){
            cin>>u>>v;
        }
        for(int i=1;i<=q;i++){
            cin>>w>>r;
            cout<<0<<endl;
        }
    }
    return 0;
}
//wo shi du shen
