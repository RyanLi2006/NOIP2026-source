#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int MAXN=500+10;
const ll mod=1e9+7;
int c,t;
int n,a[MAXN],b[MAXN];
ll p,pw[MAXN],ans;
int mx,cur;
bool chk(int now){
    if(now==n+1){
        return 1;
    }
    if(!b[now]){
        if(cur>=now) return 0;
        int l=mx;
        mx=now;
        bool f=chk(now+1);
        mx=l;
        return f;
    }
    else if(a[now]==b[now]){
        if(cur<now){
             int l=mx,l2=b[now];
            mx=now;b[now]=0;
            bool f=chk(now+1);
            mx=l;b[now]=l2;
            if(f) return f;
        }
        if(b[now]<=mx) return 0;
        if(b[now]<now){
            for(int i=b[now];i<now;i++){
                if(b[i]>=now) return 0;
            }
        }
        int lcur=cur;
        cur=max(cur,b[now]);
        bool f=chk(now+1);
        cur=lcur;
        return f;
    }
    else{
        if(b[now]<=mx) return 0;
        if(b[now]<now){
            for(int i=b[now];i<now;i++){
                if(b[i]>=now) return 0;
            }
        }
        int lcur=cur;
        cur=max(cur,b[now]);
        bool f=chk(now+1);
        cur=lcur;
        return f;
    }
}
void dfs(int now){
    if(now==n+1){
        mx=0;cur=0;
        if(chk(1)){
            ll s=1;
            for(int i=1;i<=n;i++){
                s=s*pw[b[i]]%mod;
            }
            ans+=s;
            //for(int i=1;i<=n;i++)cout<<b[i]<<' ';
            //cout<<'\n';
        }
        return;
    }
    if(!a[now]){
        b[now]=0;
        dfs(now+1);
    }
    for(int i=1;i<=n;i++){
        b[now]=i;
        dfs(now+1);
    }
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;ans=0;
        for(int i=1;i<=n;i++) cin>>a[i];
        pw[0]=1;
        for(int i=1;i<=n;i++) pw[i]=pw[i-1]*p%mod;
        dfs(1);
        /*
        f[(n+1)&1][n+1][n+1]=1;
        for(int i=n;i>=1;i--){
            bool g=i&1;
            for(int l=i+1;l<=n+1;l++) f[!g][i+1][l]+=f[!g][i+2][l],f[!g][i+1][l]%=mod;
            for(int j=1;j<=i+1;j++){
                for(int l=i+1;l<=n+1;l++) f[!g][j][l]%=mod;
                for(int k=1;k<=i;k++){
                    for(int l=i+1;l<=n+1;l++) f[g][min(j,k)][l]+=f[!g][j][l]*pw[k]%mod;
                }
            }
            //0
            for(int l=i+1;l<=n+1;l++) f[g][i+1][i]+=f[!g][i+1][l];
            for(int l=i+1;l<=n+1;l++){
                for(int k=i+1;k<l;k++){
                    f[g][i+1][l]+=f[!g][i+1][l]*pw[k]%mod;
                }
            }

            for(int j=1;j<=i+1;j++){
                cout<<f[i][j]<<' ';
            }
            cout<<'\n';
            memset(f[!g],0,sizeof(f[!g]));
        }
        ll ans=0;
        for(int l=1;l<=n+1;l++){
            ans+=(f[1][1][l]+f[1][2][l])%mod;
        }
        ans%=mod;
        cout<<ans<<'\n';
        */
        ans%=mod;
        cout<<ans<<'\n';
    }
    return 0;
}
