#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
int c,t,n,p,ans,a[5],b[5];
bool f[10][10][10];
int qpow(int base,int ex){
    int res=1;
    while(ex){
        if(ex&1) (res*=base)%=mod;
        (base*=base)%=mod;
        ex>>=1;
    }
    return res;
}
void dfs(int l,int r,int deep){
    f[a[1]][a[2]][a[3]]=1;
    if(deep<=0) return;
    b[1]=a[1],b[2]=a[2],b[3]=a[3];
    for(int i=1;i<=n;i++)
        for(int j=i;j<=n;j++){
            if(i==l&&r==j)  continue;
            for(int k=i;k<=j;k++){
                for(int l=i;l<=j;l++) a[l]=k;
                dfs(i,j,deep-1);
                for(int l=i;l<=j;l++) a[l]=b[l];
            }
        }
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        for(int i=1;i<=n;i++) cin>>a[i];
        dfs(-1,-1,7);
        ans=0;
        for(int i=0;i<=n;i++)
            for(int j=0;j<=n;j++)
                for(int k=0;k<=n;k++){
                    if(f[i][j][k]) ans+=qpow(p,i+j+k);
                    f[i][j][k]=0;
                }
        cout<<ans<<'\n';
    }
    return 0;
}
