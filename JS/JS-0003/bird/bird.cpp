#include<bits/stdc++.h>
#define ll long long
#define pb push_back
#define mxn 5003
#define md 1000000007
#define rep(i,a,b) for(int i=(a);i<=(b);++i)
#define rept(i,a,b) for(int i=(a);i<(b);++i)
#define drep(i,a,b) for(int i=(a);i>=(b);--i)
using namespace std;
inline int read(){
    int x=0;bool fl=0;char c=getchar();
    while(!isdigit(c)){if(c=='-')fl=1;c=getchar();}
    while(isdigit(c))x=(x<<3)+(x<<1)+(c^48),c=getchar();
    return fl?-x:x;
}
int T,n,p,a[mxn],b[mxn],C[mxn][mxn];
ll ans,pw[mxn],d[mxn],f[82][82][82],dp[mxn][mxn],vl[mxn];
bool fl[mxn];
void dfs(int x){
    if(x>n){
        fill(fl+1,fl+n+1,0);
        queue<int>q;
        rep(i,1,n)if(b[i]!=a[i]){
            if(!b[i])return;
            fl[i]=1;
            q.push(i);
        }
        while(q.size()){
            int x=q.front();q.pop();
            if(!b[x])continue;
            rep(j,min(b[x],x),max(b[x],x))if(!fl[j]){
                fl[j]=1;
                q.push(j);
            }
        }
        rept(j,1,n)if(fl[j]){
            rep(k,j+1,n)if(fl[k]){
                if(!b[j]&&b[k]<=j)return;
                if(!b[k]&&b[j]>=k)return;
                if(b[j]>=k&&b[k]<=j)return;
            }
        }
        ll vl=1;
        rep(i,1,n)vl=vl*pw[b[i]]%md;
        ans=(ans+vl)%md;
        return;
    }
    rep(i,0,n){
        b[x]=i;
        dfs(x+1);
    }
}
void solve(){
    n=read(),p=read();
    pw[0]=1;
    rep(i,1,n)pw[i]=pw[i-1]*p%md,d[i]=(d[i-1]+pw[i])%md;
    rep(i,1,n)a[i]=read();
    a[n+1]=0;
    if(n<=6){
        ans=0;
        dfs(1);
        cout<<ans<<'\n';
        return;
    }
    memset(f,0,sizeof(f));
    rep(i,1,n+1)rep(c,0,n)f[i][i-1][c]=1;
    drep(l,n,1){
        rep(r,l,n){
            rept(c,0,l){
                f[l][r][c]=f[l+1][r][0]*(d[r]-d[l-c-1])%md;
                rep(k,l+1,r)f[l][r][c]=(f[l][r][c]+f[l][k-1][c]*f[k+1][r][k-l]%md*(d[l]-d[l-c-1]))%md;
            }
        }
    }
    fill(vl,vl+n+1,0);
    rep(i,1,n)fill(dp[i],dp[i]+n+1,0);
    vl[0]=f[1][n][0];
    rep(i,1,n){
        dp[i][a[i]>0]=f[1][i-1][0];
        rep(j,(a[i]>0),i){
            rept(k,1,i){
                dp[i][j]=(dp[i][j]+dp[k][j-(a[i]>0)]*f[k+1][i-1][0])%md;
            }
        }
        rep(j,0,i){
            dp[i][j]=dp[i][j]*pw[a[i]]%md;
            vl[j]=(vl[j]+dp[i][j]*f[i+1][n][0])%md;
        }
    }
    C[0][0]=1;
    rep(i,1,n){
        C[i][0]=1;
        rep(j,1,i)C[i][j]=(C[i-1][j-1]+C[i-1][j])%md;
    }
    ll ans=0;
    drep(i,n,0){
        rep(j,i+1,n)vl[i]=(vl[i]-vl[j]*C[j][i])%md;
        ans=(ans+vl[i])%md;
    }
    cout<<(ans+md)%md<<'\n';
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    read(),T=read();
    while(T--)solve();
    return 0;
}