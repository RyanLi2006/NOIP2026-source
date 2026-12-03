#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=20;
const int mod=1e9+7;
int rd(){
    int s=0,f=1;char c=getchar();
    for(;!isdigit(c);c=getchar()) if(c=='-') f=-1;
    for(;isdigit(c);c=getchar()) s=s*10+(c^48);
    return s*f;
} 
int c,T;
int n,p,a[N];
int ans,ini[N*N];
struct node{
    int c[N];
    bool operator<(const node &X)const{
        for(int i=1;i<=n;i++){
            if(c[i]^X.c[i]) return c[i]<X.c[i];
        }
        return 0;
    }
}t;
map<node,bool> mp;
int add(int x,int y){
    if(x+y>=mod) return x+y-mod;
    return x+y;
}
void dfs(node u){
    mp[u]=1;
    int s=0;
    for(int i=1;i<=n;i++) s+=u.c[i];
    ans=add(ans,ini[s]);
    
    for(int x=1;x<=n;x++){
        for(int i=1;i<=x;i++){
            node v=u;
            for(int j=i;j<=x;j++) v.c[j]=x;
            for(int j=x;j<=n;j++){
                v.c[j]=x;
                if(mp.find(v)==mp.end()) dfs(v);
            }
        }
    }
}
void solve(){
    n=rd(),p=rd();mp.clear();ans=0;
    ini[0]=1;
    memset(t.c,0,sizeof(t.c));
    for(int i=1;i<=n;i++){
        cin>>a[i],t.c[i]=a[i];
    }
    for(int i=1;i<=n*n;i++) ini[i]=1ll*ini[i-1]*p%mod;
    dfs(t);
    cout<<ans<<'\n';
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    c=rd(),T=rd();
    while(T--) solve();
    return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/