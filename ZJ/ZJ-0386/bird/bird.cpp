#include<bits/stdc++.h>
using std::cin;
using std::cout;
using std::ios;
using std::sort;

#define int long long

const int M=1e6+5,N=5e3+5,mod=1e9+7;

struct node{
    int lef,rig;

    bool operator< (const node &a)const{
        return lef<a.lef;
    }
}a[M];

int C,T,n,p,b[N],ans,las[N],tot;

int qpow(int x,int y){
    int res=1;
    while(y){
        if(y&1)res*=x,res%=mod;
        x*=x,x%=mod,y>>=1;
    }
    return res;
}

bool check(){
    memset(las,0,sizeof las);
    for(int i=1;i<=n;i++){
        if(las[b[i]])
            a[++tot].lef=las[b[i]],a[tot].rig=i;
        las[b[i]]=i;
    }
    sort(b+1,b+tot+1);
    for(int i=2;i<=tot;i++)
        if(a[i].lef<=a[i-1].rig&&a[i].rig>a[i-1].rig)
            return false;
    return true;
}

void dfs(int now,int sum){
    if(now==n+1){
        if(check())ans+=qpow(p,sum);
        return ;
    }
    for(int i=1;i<=n;i++){
        b[now]=i;
        dfs(now+1,sum+i);
    }
}

void temp_solve(){
    cin>>n>>p,ans=0;
    for(int i=1,val;i<=n;i++)
        cin>>val;
    dfs(1,0);
    cout<<ans<<'\n';
}

void solve(){
    cin>>C>>T;
    while(T--)
        temp_solve();
}

signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    solve();
    return 0;
}