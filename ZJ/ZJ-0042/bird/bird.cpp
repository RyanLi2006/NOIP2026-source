#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int MOD=1000000007;
inline int qpow(int a,int b){int r=1;while(b){if(b&1)r=1LL*r*a%MOD;a=1LL*a*a%MOD,b>>=1;}return r;}
int id,T,n,p,a[5010],pw[5010],pre[5010];
int b[5010][5010];
int S(int l,int r){
    return (pre[r]-pre[l-1]+MOD)%MOD;
}
int NS(int x,int l,int r){
    return x<l||x>r;
}
int dp[505][505];
int c[505][505];
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr);
    cin>>id>>T;
    while(T--){
        cin>>n>>p;
        pw[0]=1;for(int i=1;i<=n;i++) pw[i]=1LL*pw[i-1]*p%MOD;
        for(int i=1;i<=n;i++) pre[i]=(pre[i-1]+pw[i])%MOD;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=0;i<=n+1;i++)for(int j=0;j<=n+1;j++) b[i][j]=dp[i][j]=c[i][j]=0;
        for(int i=1;i<=n+1;i++) dp[i][i-1]=1;
        for(int i=1;i<=n;i++) b[i][i]=pw[i],dp[i][i]=b[i][i];
        if(p==1){
        for(int len=2;len<=n;len++)for(int l=1;l<=1;l++){
            int r=l+len-1;
            for(int x=l+1;x<=r;x++) dp[l][r]=(dp[l][r]+1LL*dp[l][x-1]*b[x][r]%MOD)%MOD;
            for(int x=l+1;x<r;x++) b[l][r]=(b[l][r]+1LL*dp[l+1][x]*b[x+1][r]%MOD*S(x+1,r)%MOD)%MOD;
            for(int x=l+1;x<=r-1;x++) b[l][r]=(b[l][r]+1LL*b[l][x-1]*dp[x][r-1]%MOD*S(l,x-1)%MOD)%MOD;
            b[l][r]=(b[l][r]+1LL*b[l+1][r]*S(l+1,r)%MOD)%MOD;
            b[l][r]=(b[l][r]+1LL*b[l][r-1]*S(l,r-1)%MOD)%MOD;
            for(int x=l+1;x<=r-1;x++)for(int y=x;y<=r-1;y++) b[l][r]=(b[l][r]-1LL*dp[l+1][x-1]*dp[y+1][r-1]%MOD*b[x][y]%MOD*S(x,y)%MOD*S(l+1,y)%MOD+MOD)%MOD;
            dp[l][r]=(dp[l][r]+b[l][r])%MOD;
            for(int i=l+1;i+r-1<=n;i++) dp[i][i+len-1]=dp[l][r],b[i][i+len-1]=b[l][r];
            // cout<<l<<" "<<r<<": "<<b[l][r]<<endl;
        }
        }else{
        for(int len=2;len<=n;len++)for(int l=1;l<=1;l++){
            int r=l+len-1;
            for(int x=l+1;x<=r;x++) dp[l][r]=(dp[l][r]+1LL*dp[l][x-1]*b[x][r]%MOD)%MOD;
            for(int x=l+1;x<r;x++) b[l][r]=(b[l][r]+1LL*dp[l+1][x]*b[x+1][r]%MOD*S(x+1,r)%MOD)%MOD;
            for(int x=l+1;x<=r-1;x++) b[l][r]=(b[l][r]+1LL*b[l][x-1]*dp[x][r-1]%MOD*S(l,x-1)%MOD)%MOD;
            b[l][r]=(b[l][r]+1LL*b[l+1][r]*S(l+1,r)%MOD)%MOD;
            b[l][r]=(b[l][r]+1LL*b[l][r-1]*S(l,r-1)%MOD)%MOD;
            for(int x=l+1;x<=r-1;x++)for(int y=x;y<=r-1;y++) b[l][r]=(b[l][r]-1LL*dp[l+1][x-1]*dp[y+1][r-1]%MOD*b[x][y]%MOD*S(x,y)%MOD*S(l+1,y)%MOD+MOD)%MOD;
            dp[l][r]=(dp[l][r]+b[l][r])%MOD;
            for(int i=l+1;i+r-1<=n;i++) dp[i][i+len-1]=1LL*dp[l][r]*qpow(pw[i-1],len)%MOD,b[i][i+len-1]=1LL*b[l][r]*qpow(pw[i-1],len)%MOD;
            // cout<<l<<" "<<r<<": "<<b[l][r]<<endl;
        }
        }
        c[0][0]=1;
        int ans=dp[1][n];
        // cout<<dp[1][n]<<endl;
        for(int i=1;i<=n;i++){
            for(int j=0;j<i;j++){
                for(int k=0;k<=i-j-1;k++){
                    int cur=1LL*c[i-j-1][k]*dp[i-j][i-1]%MOD;
                    // cout<<i<<" "<<j<<" "<<k<<" "<<cur<<endl;
                    if(i-j-1>=1) cur*=NS(a[i-j-1],i-j-1-k,i-1),cur=1LL*cur*pw[a[i-j-1]]%MOD;
                    // cout<<i<<" "<<j<<" "<<k<<" "<<cur<<endl;
                    c[i][j]=(c[i][j]+cur)%MOD;
                }
                // cout<<"c "<<i<<" "<<j<<": "<<c[i][j]<<" "<<1LL*c[i][j]*dp[i+1][n]%MOD*NS(a[i],i-j,n)*pw[a[i]]%MOD<<endl;
                ans=(ans+1LL*c[i][j]*dp[i+1][n]%MOD*NS(a[i],i-j,n)*pw[a[i]]%MOD)%MOD;
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}