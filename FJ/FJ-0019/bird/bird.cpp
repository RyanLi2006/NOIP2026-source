#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read(){char c=getchar();int ans=0,f=1;while(c<48||c>57) (c==45?f=-1:1),c=getchar();while(c>=48&&c<=57) ans=(ans<<1)+(ans<<3)+(c^48),c=getchar();return ans*f;}
const int N=25,M=1<<16,mod=1e9+7;
int f[N][M][N],n,a[N],P,pw[N],p[N],b[N];
inline void add(int &x,int y){x=(x+y>=mod?x+y-mod:x+y);}
map<vector<int>,int>mp;
int ans=0;
inline int check(){
    vector<int>tmp;
    for (int i=1;i<=n;i++) tmp.push_back(a[i]);
    if (mp.count(tmp)) return 0;mp[tmp]=1;
    int sum=1;
    for (int i=1;i<=n;i++) sum=sum*pw[a[i]]%mod;
    // for (int i=1;i<=n;i++) cout <<a[i]<<" ";puts("");
    return sum;
}
void dfs(int s){
    if (s==n+1) return add(ans,check()),void();
    dfs(s+1);
    int b[N];
    for (int i=1;i<=n;i++) b[i]=a[i];
    for (int i=1;i<=p[s];i++) for (int j=p[s];j<=n;j++){
        for (int k=i;k<=j;k++) a[k]=p[s];
        dfs(s+1);
        for (int k=i;k<=j;k++) a[k]=b[k];
    } 
}
inline void solve(){
    n=read(),P=read();
    pw[0]=1;for (int i=1;i<=n;i++) pw[i]=pw[i-1]*P%mod;
    for (int i=1;i<=n;i++) a[i]=read(),b[i]=a[i];
    if (n<=3){
        mp.clear(),ans=0;
        for (int i=1;i<=n;i++) p[i]=i;
        do{
            dfs(1);
        }while(next_permutation(p+1,p+n+1));
        printf("%lld\n",ans);
        return ;
    }
    for (int s=0;s<(1<<n);s++) for (int i=0;i<=n;i++) for (int j=0;j<=n;j++) f[i][s][j]=0;
    f[0][0][0]=1;
    for (int i=1;i<=n;i++) for (int s=0;s<(1<<n);s++) for (int j=0;j<=n;j++) if (j==0||(s>>j-1&1)){
        if (j==0&&s!=0) continue;
        if (j==0){
            if (a[i]==0||(s>>a[i]-1&1^1)&&a[i]<i) add(f[i][s][j],f[i-1][s][j]*pw[a[i]]%mod);// bu xuan
            for (int k=1;k<=n;k++) if (s>>k-1&1^1){
                // tu k yan se
                add(f[i][s|(1<<k-1)][k],f[i-1][s][j]*pw[k]%mod);
            }
        }
        else{
            // bao chi yuan lai yan se bu jia xin yan se
            add(f[i][s][j],f[i-1][s][j]*pw[j]%mod);
            // fang qi j yan se
            if (j<=i-1){
                // bu xuan
                if (a[i]==0||(s>>a[i]-1&1^1)&&a[i]<i) add(f[i][s^(1<<j-1)][0],f[i-1][s][j]*pw[a[i]]%mod);
                // xuan yi ge yi you de yan se
                for (int k=1;k<=n;k++) if (k!=j&&(s>>k-1&1)) add(f[i][s^(1<<j-1)][k],f[i-1][s][j]*pw[k]%mod);
                // jia xin de yan se
                for (int k=1;k<=n;k++) if (k!=j&&(s>>k-1&1^1)){
                    // tu k yan se
                    add(f[i][s^(1<<j-1)^(1<<k-1)][k],f[i-1][s][j]*pw[k]%mod);
                    if (k==i){
                        // xuan yi ge yi you yan se
                        for (int l=1;l<=n;l++) if (l!=j&&l!=k&&(s>>l-1&1))
                            add(f[i][s^(1<<j-1)^(1<<k-1)][l],f[i-1][s][j]*pw[l]%mod);
                    }
                }
            } 
            // jia xin de yan se bing tu j
            for (int k=1;k<=n;k++) if (k!=j&&(s>>k-1&1^1)){
                if (k==i) add(f[i][s|(1<<k)][j],f[i-1][s][j]*pw[j]%mod);
            }
        }
    }
    int ans=f[n][0][0];
    for (int i=1;i<=n;i++) add(ans,f[n][1<<i-1][i]);
    // for (int i=1;i<=n;i++) for (int j=0;j<(1<<n);j++) for (int k=0;k<=n;k++){
    //     if (k==0&&j!=0) continue;
    //     cout <<i<<" "<<j<<" "<<k<<" "<<f[i][j][k]<<endl;
    // }
    printf("%lld\n",ans);
}
main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    read();int T=read();
    while(T--) solve();
    return 0;
}