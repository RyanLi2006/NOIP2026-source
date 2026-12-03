#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7,N=5005;
int a[N],n,p,ans;
bool vis[N];
int qpow(int a,int x){
    int ans=1;
    while(x){
        if(x&1) ans=(a%mod)*(ans%mod);
        a%=mod;
        a=a*a;
        x=x>>1;
    }
    return ans;
}

void dfs(int x,string s){
    if(x==n+1){
        int sum=0;
        for(int i=1;i<s.size();i++) sum+=s[i]-'0';
        ans+=qpow(p,sum);
        return;
    }
    if(x==n&&s[x-1]==x+'0'){
        string s1=s;
        s1[x]=x+'0';
        dfs(x+1,s1);
        return;
    }
    if(a[x]==0) dfs(x+1,s);
    for(int i=1;i<=n;i++){
        if(vis[i]==0||s[x-1]==i+'0'){
            vis[i]=1;
            string s1=s;s1[x]=i+'0';

            dfs(x+1,s1);
            vis[i]=0;
        }
    }
}

signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;cin>>c>>t;
    while(t--){
        memset(a,0,sizeof a);memset(vis,0,sizeof vis);
        cin>>n>>p;
        ans=0;
        for(int i=1;i<=n;i++) cin>>a[i];
        if(n==1&&a[1]==0) cout<<p+1<<'\n';
        else if(n==1&&a[1]==1) cout<<p<<'\n';
        else {dfs(1,"000000000");cout<<ans<<'\n';}
    }
    return 0;
}
