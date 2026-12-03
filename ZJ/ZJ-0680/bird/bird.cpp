#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N=20,mod=1e9+7;
int a[N],pw[N];
int ans[N][N];
int f[20][1<<16];
int g[N][N],w[N],h[N];
int b[N],ww,n;
bool check(int l,int r){
    for(int i=l;i<=r;i++){
        if(!b[i])return 0;
        if(b[i]<l||b[i]>r)return 0;
        for(int j=i+1;j<=r;j++){
            if(b[j]<=i&&j<=b[i])
                return 0;
        }
    }
    return 1;
}
void dfs(int dep){
    if(dep==n+1){
        w[0]=1;w[n+1]=1;
        for(int i=1;i<=n;i++){
            if(b[i]==a[i])
                w[i]=1;
        }
        h[0]=1;
        for(int i=1;i<=n+1;i++){
            for(int j=0;j<i;j++){
                if(w[i]&&w[j]&&check(j+1,i-1))
                    h[i]|=h[j];
            }
        }
        if(h[n+1]){
            int qwq=1;
            for(int i=1;i<=n;i++)qwq=qwq*pw[b[i]]%mod;
            ww=(ww+qwq)%mod;
        }
        for(int i=0;i<=n+1;i++)h[i]=w[i]=0;
        return;
    }
    for(int i=0;i<=n;i++){
        b[dep]=i;
        dfs(dep+1);
    }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--){
        int p;
        cin>>n>>p;
        pw[0]=1;
        for(int i=1;i<=n;i++)cin>>a[i],pw[i]=pw[i-1]*p%mod;
        if(n<=6){
            ww=0;
            dfs(1);
            cout<<ww<<'\n';
            continue;
        }
        for(int i=1;i<=n;i++){
            for(int j=i;j<=n;j++)
                ans[i][j]=(ans[i][j-1]+pw[j])%mod;
        }
        for(int i=0;i<=n;i++)g[i+1][i]=1;
        for(int r=1;r<=n;r++){
            f[r+1][0]=1;
            for(int i=r;i>=1;i--){
                for(int j=0;j<(1<<r);j++){
                    int fg=0;
                    for(int k=1;k<=i;k++){
                        if(j&(1<<k-1)){
                            fg=1;
                            break;
                        }
                    }
                    if(fg)continue;
                    f[i][j|(1<<i-1)]=f[i+1][j];
                    for(int k=i;k<=r;k++){
                        int nj=0,res=1;
                        for(int p=i+1;p<=r;p++){
                            if(j&(1<<p-1)){
                                if(p<=k){
                                    res=res*ans[i+1][p-1]%mod;
                                }else  
                                    nj|=(1<<p-1);
                            }
                        }
                        f[i][nj]=(f[i][nj]+f[i+1][j]*res%mod*pw[k])%mod;
                    }
                }
                g[i][r]=0;
                for(int j=0;j<(1<<r);j++){
                    if(!f[i][j])continue;
                    int res=1;
                    for(int k=i;k<=r;k++){
                        if(j&(1<<k-1)){
                            res=res*ans[i][k-1]%mod;
                        }
                    }
                    g[i][r]=(g[i][r]+f[i][j]*res)%mod;
                }
            }    
            memset(f,0,sizeof(f));
        }
        if(c==3)cout<<g[1][n]<<'\n';
        else{
            h[0]=1;
            for(int i=1;i<=n+1;i++){
                for(int j=0;j<i;j++){
                    h[i]=(h[i]+h[j]*g[j+1][i-1])%mod;
                }
            }
            cout<<h[n+1]<<'\n';    
        }
        for(int i=0;i<=n+1;i++){
            h[i]=0;
            for(int j=0;j<=n+1;j++)ans[i][j]=g[i][j]=0;
        }
    }
    return 0;
}