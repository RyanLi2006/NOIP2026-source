
#include<bits/stdc++.h>
using namespace std;
#define int long long

int read(){
    int res=0,f=1;
    char c=getchar();
    while(c<'0'||c>'9'){
        if(c=='-') f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9') res=(res<<1)+(res<<3)+(c^48),c=getchar();
    return res*f;
}

const int N=50;
const int mod=1e9+7;
int c,T;
int n,base;
int a[N],p[N],t[N],now[N],nown[N];

map<int,int> mp;

void dfs(int x){
    if(x>n){
        int hsh=0,sum=0;
        for(int i=1;i<=n;i++) hsh=hsh*10+now[i],sum+=now[i];
        if(!mp[hsh]){
            mp[hsh]=1,(t[sum]+=1)%=mod;
        }
        return;
    }
    dfs(x+1);
    for(int l=1;l<=p[x];l++) for(int r=p[x];r<=n;r++){
        for(int i=1;i<=n;i++) nown[i]=now[i];
        for(int i=l;i<=r;i++) now[i]=p[x];
        dfs(x+1);
        for(int i=1;i<=n;i++) now[i]=nown[i];
    }
}

void solve(){
    memset(t,0,sizeof t);
    mp.clear();
    n=read(),base=read();
    for(int i=1;i<=n;i++) a[i]=read(),p[i]=i;
    do{
        for(int i=1;i<=n;i++) now[i]=a[i];
        dfs(1);
    }while(next_permutation(p+1,p+1+n));
    int ans=0,mi=1;
    for(int s=0;s<=n*n;s++){
        (ans+=(t[s]*mi)%mod)%=mod;
        (mi*=base)%=mod;
    }
    cout<<ans<<"\n";
}

signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    c=read(),T=read();
    while(T--) solve();
    return 0;
}
// g++ bird.cpp -o bird -O2 -std=c++14 -static