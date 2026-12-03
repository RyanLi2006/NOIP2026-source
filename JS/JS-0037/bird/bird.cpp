#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5010,mod=1e9+7;
int c,T;
int n,p,a[N];
int pw[N];
int b[N],vis[N],tvis[N],tb[N];
int ans;
struct node{
    int l,r,i;
}e[N];
bool cmp(int x,int y){

    return e[x].r<e[y].r;
}
void inc(int &x,int v){
    int t=x;t+=v;if(t>=mod) t-=mod;if(t<0) t+=mod;x=t;
}
bool chk(){
    for(int i=1;i<=n;i++) tvis[i]=0;
    for(int i=1;i<=n;i++){
        // cout<<b[i]<<' ';
        if(!b[i]) continue;
        tvis[b[i]]=1;
        e[b[i]].l=e[b[i]].r=b[i];
    }
    // cout<<endl;
    for(int i=1;i<=n;i++){
        e[b[i]].l=min(e[b[i]].l,i);
        e[b[i]].r=max(e[b[i]].r,i);
    }
    int p;
    for(int i=1;i<=n;i++){
        p=-1;
        for(int j=1;j<=n;j++){
            if(!tvis[i]) continue;
            int flag=1;
            for(int k=e[j].l;k<=e[j].r;k++){
                if(b[i]!=0 && b[i]!=j){flag=0;break;}
            }
            if(flag){p=j;break;}
        }
        if(p==-1) break;
        tvis[p]=0;
        for(int j=e[p].l;j<=e[p].r;j++) b[j]=0;
    }
    // cout<<"JDG"<<endl;
    for(int i=1;i<=n;i++) b[i]=tb[i];
    for(int i=1;i<=n;i++)
        if(tvis[i]==1) return 0;
    return 1;
}
void dfs(int dep){
    // cout<<"DEP: "<<dep<<' '<<b[1]<<endl;
    if(dep>n){
        int t=1;
        // cout<<"DDD"<<endl;
        for(int i=1;i<=n;i++) tb[i]=b[i];
        for(int i=1;i<=n;i++) t=1ll*t*pw[b[i]];
        if(!chk())
            return;
        // cout<<"REACH: "<<endl;
        inc(ans,t);
        return;
    }
    b[dep]=a[dep];
    dfs(dep+1);
    vis[dep]=1;
    for(int i=1;i<=n;i++){
        if(i!=a[dep]){b[dep]=i;dfs(dep+1);}
    }
    vis[dep]=0;
}
void sub1(){
    pw[0]=1;ans=0;
    for(int i=1;i<=n;i++) pw[i]=pw[i-1]*p%mod;
    dfs(1);
    cout<<ans<<'\n';
}
void solve(){
    cin>>n>>p;
    for(int i=1;i<=n;i++) cin>>a[i];
    if(c==1 || c==2) sub1();
}
int main(){
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    freopen("bird.in","r",stdin);freopen("bird.out","w",stdout);
    cin>>c>>T;while(T--) solve();
    return 0;
}