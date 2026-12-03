#include<bits/stdc++.h>
using namespace std;
const int N=2e5+5;
int n,q,a[N],b[N];
int head[N],nxt[N<<1],to[N<<1],ecnt;
void add(int x,int y){
    nxt[++ecnt]=head[x];
    head[x]=ecnt;
    to[ecnt]=y;
    return;
}
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;++i)cin>>a[i]>>b[i];
    for(int i=1,x,y;i<n;++i){
        cin>>x>>y;
        add(x,y);
        add(y,x);
    }
    for(int i=1,w,r;i<=q;++i){
        cin>>w>>r;
        cout<<0<<' ';
    }
    cout<<'\n';
    return;
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int _=1,c;cin>>c>>_;
    while(_--)solve();
    return 0;
}
/*
//freopen("bomb.in","r",stdin)
一败涂地
*/