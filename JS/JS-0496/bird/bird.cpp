#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
const int mod=1000000007;
inline void ad(int &x,int y){x+=y;if(x>=mod)x-=mod;}
bool ST;
int caso,cas,n,c,a[5005],pw[15000005],ppw[15000005],f[5005][2],ns[5005],dp[5005];
int pf1[5005][5005];
bool ED;
inline int f1(int i,int j){
    return (f[j][0]+f[j][1])*ns[i-1-j]%mod*pw[(i-1-j)*j]%mod*(ppw[j]-ppw[0]+mod)%mod;
}
inline int f2(int i,int j){
    return (f[j][0]*(ppw[i]-ppw[i-j]+mod)+f[j][1]*pw[i])%mod*ns[i-1-j]%mod*pw[(i-1-j)*j]%mod*pw[i-1]%mod;
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cerr<<(&ST-&ED)/1024.0/1024.0<<endl;
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>caso>>cas;
    while(cas--){
        cin>>n>>c;
        // c=2;
        pw[0]=1;for(int i=1;i<=n*(n+1)/2;i++)pw[i]=pw[i-1]*c%mod;
        ppw[0]=1;for(int i=1;i<=n*(n+1)/2;i++)ppw[i]=(pw[i]+ppw[i-1])%mod;
        f[1][0]=ns[1]=c;ns[0]=1;
        for(int i=2;i<=n;i++){
            f[i][0]=f[i][1]=ns[i]=0;
            for(int j=1;j<i;j++)
                ad(f[i][1],f1(i,j));
            for(int j=1;j<i;j++)
                ad(f[i][0],f2(i,j));
            for(int j=1;j<=i;j++)
                ad(ns[i],ns[i-j]*(f[j][0]+f[j][1])%mod*pw[j*(i-j)]%mod);
        }
        for(int i=2;i<=n;i++){
            pf1[i][i]=0;
            for(int j=i-1;j;j--){
                pf1[i][j]=pf1[i][j+1];
                ad(pf1[i][j],(f[j][0]+f[j][1])*ns[i-1-j]%mod*pw[(i-1-j)*j]%mod);
            }
        }
        // cerr<<(pw[3]+pw[4]+pw[4]+pw[5]+pw[6]+pw[8]+pw[7]+pw[8]+pw[9])<<endl;
        // cerr<<(f[3][0]+f[3][1])<<endl;
        for(int i=1;i<=n;i++)cin>>a[i];
        dp[0]=1;
        for(int r=1;r<=n;r++){
            dp[r]=dp[r-1]*pw[a[r]]%mod;
            for(int l=1;l<=r;l++){
                int cf=(f[r-l+1][0]+f[r-l+1][1])%mod,i=r-l+1;
                int x=a[l]-l+1,y=a[r]-l+1;
                bool fx=(1<=x&&x<=i),fy=(1<=y&&y<=i);
                if(l==r&&fx)cf=0;
                if(fx)ad(cf,mod-pf1[i][i-x+1]*pw[x]%mod*pw[i-1]%mod);
                // if(fy)for(int j=i-y+1;j<=i-y+1&&j<i;j++)
                //     ad(cf,mod-((f[j][0]*(ppw[i-1]-ppw[i-j]+mod)+f[j][1]*pw[i])%mod*ns[i-1-j]%mod*pw[(i-1-j)*j]%mod*pw[i-1]%mod));
                // if(fx&&fy&&x<i)for(int j=max(i-x+1,i-y+1);j<=i-y+1&&j<i;j++)
                //     ad(cf,((f[j][0]*pw[x]+f[j][1]*pw[i]*(x==i))%mod*ns[i-1-j]%mod*pw[(i-1-j)*j]%mod*pw[i-1]%mod));
                if(fy)ad(cf,mod-pf1[i][y]*pw[y]%mod);
                // if(fx)for(int j=x;j<=x&&j<i;j++)
                //     ad(cf,mod-((f[j][0]+f[j][1])*ns[i-1-j]%mod*pw[(i-1-j)*j]%mod*(ppw[j]-ppw[1]+mod)%mod));
                // if(fx&&fy&&y>1)for(int j=max(x,y);j<=x&&j<i;j++)
                //     ad(cf,((f[j][0]+f[j][1])*ns[i-1-j]%mod*pw[(i-1-j)*j]%mod*pw[y]%mod));
                if((1<x&&x<i)&&(1<y&&y<i))
                    for(int j=max(x,y);j<i;j++)
                        ad(cf,pf1[j][j-x+1]*ns[i-1-j]%mod*pw[(j-1)*(i-1-j)]%mod*pw[i-2]%mod*pw[x]%mod*pw[y]%mod);
                ad(dp[r],dp[l-1]*cf%mod*pw[(r-l+1)*(l-1)]%mod);
            }
        }
        cout<<dp[n]<<endl;
    }
    return 0;
}