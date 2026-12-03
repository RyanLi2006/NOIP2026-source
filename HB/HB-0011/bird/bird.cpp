#include <bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
typedef long long ll;
namespace Shizuru_Nakatsu{
    int n;ll p;
    // ll c[85][85];
    void init(){

    }
    // ll dp[81][81][81];
    ll dp[5005][2];
    ll col[5005],pw1[5005],pw2[5005],f[5005];
    ll qpw(int x){
        return pw1[x%n]*pw2[x/n]%mod;
    }
    ll cl[5005];
    int cll[5005];int res=0;
    void dfs(int x){
        if(x>n){
            int tg=0;
            for(int i=0;i<(1<<n);i++){
                int fl=0;
                for(int j=1;j<=n;j++)
                if((i>>j-1)&1){
                    if(cl[j]!=col[j])fl=1;
                }
                if(fl)continue;
                for(int j=1;j<=n;j++)
                cll[j]=cl[j];
                for(int j=1;j<=n;j++)
                if((i>>j-1)&1)cll[j]=0;
                    vector<int>ed[10];
                    int rin[10]={0};
                for(int j=1;j<=n;j++){
                    if(cll[j]==0)continue;
                    for(int p=min(cll[j],j);p<=cll[j]||p<=j;p++){
                        if(cll[p]==0)fl=1;
                        if(j!=p){
                            
                        ed[j].push_back(p);
                        rin[p]++;
                        }
                    }
                    // if(cll[j+1]==0)continue;
                    // if(cll[j]>cll[j+1]&&cll[j]>=j+1){
                    //     fl=1;
                    // }
                    // if(cll[cll[j]]==0){
                    //     fl=1;
                    // }
                    // int now=j;int num=0;
                    // while(1){
                    //     num++;
                    //     if(num>6){fl=1;break;}
                    // if(cll[cll[now]]==0){fl=1;break;}
                    // if(cll[now]>now){
                    //     if(cll[cll[now]]<=now){
                    //         fl=1;break;
                    //     }
                    // }
                    // else if(cll[now]<now){
                        
                    //     if(cll[cll[now]]>=now){
                    //         fl=1;break;
                    //     }
                    // }
                    // else break;
                    
                    // now=cll[now];
                    // }

                }
                    for(int i=1;i<=n;i++){
                        for(int j=1;j<=n;j++){
                            if(rin[j]==0){
                                for(auto v:ed[j])rin[v]--;
                                rin[j]=100;
                            }
                        }
                    }
                    for(int i=1;i<=n;i++)if(rin[i]<=6)fl=1;
                if(fl)continue;
                tg=1;
                break;
            }
            if(tg){
            int sc=0;
            for(int i=1;i<=n;i++)sc+=cl[i];
            // for(int i=1;i<=n;i++)cout<<cl[i]<<" ";
            // cout<<endl;
            // for(int i=1;i<=n;i++)cout<<cll[i]<<" ";
            // cout<<endl;cout<<endl;
            res+=qpw(sc);res%=mod;
            }
            return;
        }
        for(int i=1;i<=n;i++){
            cl[x]=i;dfs(x+1);
        }
        if(col[x]==0){
            cl[x]=0;
            dfs(x+1);
        }
    }
    void my_love(){
        cin>>n>>p;
        for(int i=1;i<=n;i++)cin>>col[i];
        pw1[0]=1;pw2[0]=1;
        for(int i=1;i<=n;i++)pw1[i]=pw1[i-1]*p%mod;
        for(int i=1;i<=n;i++)pw2[i]=pw2[i-1]*pw1[n]%mod;
        if(n<=6){res=0;
            dfs(1);cout<<res<<endl;
            return;
        }
        // for(int i=0;i<=n;i++){
        //     c[i][0]=1;
        //     for(int j=1;j<=i;j++){
        //         c[i][j]=(c[i-1][j]+c[i-1][j-1])%mod;
        //     }
        // }
        memset(dp,0,sizeof(dp));
        memset(f,0,sizeof(f));
        dp[1][0]=p;
        dp[0][0]=1;
        dp[1][1]=p;
        dp[0][1]=1;
        for(int i=2;i<=n;i++){
            for(int j=1;j<i;j++){
                dp[i][0]+=dp[j][1]*dp[i-j][0]%mod*qpw((i-j)*j);
                dp[i][0]%=mod;
                dp[i][1]+=dp[j][1]*dp[i-j][1]%mod*qpw((i-j)*j);
                dp[i][1]%=mod;
            }dp[i][1]+=dp[i][0];dp[i][1]%=mod;
        }
        f[1]=dp[1][1];f[0]=1;
        for(int i=2;i<=n;i++){
            f[i]=dp[i][1];
            for(int j=0;j<i;j++){
                f[i]+=f[i-j-1]*dp[j][1]%mod*qpw((i-j)*j);
                f[i]%=mod;
            }
        }
        cout<<f[n]<<"\n";
        /*
        dp[0][0][0]=1;
        for(int i=0;i<n;i++){
            for(int j=0;j<=i;j++){
                for(int k=0;k+j<=i;k++){
                    for(int d=1;d<=j;d++){
                        dp[i+1][j+1][k]+=dp[i][j][k];
                        dp[i+1][j+1][k]%=mod;
                    }
                    for(int d=0;d<=k;d++){
                        dp[i][j+1][k-d]+=dp[i][j][k]*c[k][d]%mod*pw[d*i];
                        dp[i][j+1][k-d]%=mod;
                        dp[i][j][k-d+1]+=dp[i][j][k]*c[k][d]%mod*pw[d*i];
                        dp[i][j][k-d+1]%=mod;
                    }
                }
                if(col[i]==0){
                    dp[i+1][0][0]+=dp[i][j][0];dp[i+1][0][0]%=mod;
                }
            }
        }
        ll ans=0;
        for(int i=0;i<=n;i++){
            ans+=dp[n][i][0];ans%=mod;
        }
        cout<<ans<<"\n";*/
        return;
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int C,T=1;
    cin>>C>>T;
    Shizuru_Nakatsu::init();
    while(T--){
        Shizuru_Nakatsu::my_love();
    }
    return 0;
}