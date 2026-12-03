#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,mod=1e9+7;
int c,T;
int n,a[N],p,ans,b[N],vis[N];
map<string,bool> mp;
int qp(int a,int b){
    int res=1;
    while(b){
        if(b&1) res=a*res%mod;
        a=a*a%mod;
        b>>=1;
    }
    return res;
}
struct node{
    int l,r,x;
}e[N];
int tot;
vector<int> can;
int ddd[N];
void dfs(int pos){
    if(pos>can.size()){
        for(int i=1;i<=can.size();i++){
            for(int k=e[can[ddd[i]]].l;k<=e[can[ddd[i]]].r;k++) b[k]=e[can[ddd[i]]].x;
        }
        string s="";
        for(int k=1;k<=n;k++) s+=b[k]+'0';
        if(mp.find(s)!=mp.end()) return;
        mp[s]=1;
        int res=0;
        for(int k=1;k<=n;k++) res=(res+b[k])%mod;
        ans=(ans+qp(p,res))%mod;
        return;
    }
    for(int i=0;i<can.size();i++){
        if(vis[i]) continue;
        vis[i]=1;
        ddd[pos]=i;
        dfs(pos+1);
        vis[i]=0;
    }
}
void solve(){
    ans=0;
    cin>>n>>p;
    mp.clear();
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int l=1;l<=n;l++){
        for(int r=l;r<=n;r++){
            for(int x=l;x<=r;x++) e[++tot]={l,r,x};
        }
    }
    for(int mask=0;mask<(1<<tot);mask++){
        int tmp=mask,i=1;
        can.clear();
        for(int k=1;k<=n;k++) b[k]=a[k];
        while(tmp){
            if(tmp&1) can.push_back(i);
            tmp>>=1;
            i++;
        }
        dfs(1);
    }
    cout<<ans<<endl;
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>T;
    while(T--) solve();
    return 0;
}
