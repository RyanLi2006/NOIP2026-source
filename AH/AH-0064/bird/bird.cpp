#include<bits/stdc++.h>
#define ll long long
#define MOD 1000000007
using namespace std;
namespace S1{
    const int N=7;
    ll pm,o[N*N];int a[N],b[N];
    ll ans=0;
    int n;
    bool vis[N];
    void check(){
        for(int i=1;i<=n;i++)vis[i]=0;
        do{bool fl=0;
            for(int i=1;i<=n;i++){
                int j=i;
                while((b[j]==i||vis[j])&&j>=1){
                    if(!vis[j])fl=1;
                    vis[j]=1;
                    j--;
                }
                j=i;
                while((b[j]==i||vis[j])&&j<=n){
                    if(!vis[j])fl=1;
                    vis[j]=1;
                    j++;
                }
            }
            if(!fl){
                break;
            }
        }while(1);int fl=1;
        for(int i=1;i<=n;i++){
            if(!vis[i]&&a[i]!=b[i]){fl=0;break;}
        }
        if(fl){int s=0;
            for(int i=1;i<=n;i++)s+=b[i];
            ans+=o[s];ans%=MOD;
        }
    }
    void dfs(int x){
        if(x==n+1){check();return ;}
        for(int i=0;i<=n;i++)b[x]=i,dfs(x+1);
    }
    void solve(){ll p;
        cin>>n>>p;ans=0;
        for(int i=1;i<=n;i++)cin>>a[i];
        o[0]=1;for(int i=1;i<=n*n;i++)o[i]=o[i-1]*p,o[i]%=MOD;
        dfs(1);
        cout<<ans<<'\n';
    }
}
namespace S2{
    const int N=17;
    int a[N];
    ll f[N][1<<N],o[1<<N],so[N];
    int mx[1<<N],cnt[1<<N];
    void solve(){
        int n;ll p;cin>>n>>p;
        for(int i=0;i<=n;i++)for(int j=0;j<(1<<n);j++)f[i][j]=0;
        for(int i=1;i<=n;i++)cin>>a[i];
        o[0]=1;for(int i=1;i<=n*n;i++)o[i]=o[i-1]*p,o[i]%=MOD;
        so[0]=o[0];for(int i=1;i<=n;i++){
            so[i]=so[i-1]+o[i],so[i]%=MOD;
        }
        for(int s=0;s<(1<<n);s++){
            mx[s]=1,cnt[s]=0;
            for(int j=0;j<n;j++)if(s&(1<<j)){
                mx[s]=max(mx[s],j+1);cnt[s]++;
            }
        }
        f[0][0]=1;
        for(int i=0;i<n;i++){
            for(int s=0;s<(1<<i);s++){
                //cout<<"FFF "<<i<<' '<<s<<' '<<f[i][s]<<endl;
                for(int ss=s;ss;ss=(ss-1)&s){
                    //b[i+1]==a[i+1]
                    f[i+1][s-ss]+=1ll*o[cnt[ss]*(i+1)+a[i+1]]*f[i][s],f[i+1][s-ss]%=MOD;
                    //b[i+1]!=a[i+1]
                    //b[i+1]<=i+1;
                    ll w1=o[cnt[ss]*(i+1)];
                    if(mx[s]<a[i+1]&&a[i+1]<=i+1){
                        w1*=(so[i+1]-so[mx[s]]-o[a[i+1]]+MOD+MOD)%MOD,w1%=MOD;
                    }else{
                        w1*=(so[i+1]-so[mx[s]]+MOD)%MOD,w1%=MOD;
                    }
                    f[i+1][s-ss]+=w1*f[i][s],f[i+1][s-ss]%=MOD;
                    //b[i+1]>i+1
                    w1=o[cnt[ss]*(i+1)];f[i+1][s-ss]+=w1*f[i][s],f[i+1][s-ss+(1<<i)]%=MOD;
                }
                int ss=0;
                    f[i+1][s-ss]+=1ll*o[cnt[ss]*(i+1)+a[i+1]]*f[i][s],f[i+1][s-ss]%=MOD;
                    //b[i+1]!=a[i+1]
                    //b[i+1]<=i+1;
                    ll w1=o[cnt[ss]*(i+1)];
                    if(mx[s]<a[i+1]&&a[i+1]<=i+1){
                        w1*=(so[i+1]-so[mx[s]]-o[a[i+1]]+MOD+MOD)%MOD,w1%=MOD;
                    }else{
                        w1*=(so[i+1]-so[mx[s]]+MOD)%MOD,w1%=MOD;
                    }
                    f[i+1][s-ss]+=w1*f[i][s],f[i+1][s-ss]%=MOD;
                    w1=o[cnt[ss]*(i+1)];f[i+1][s-ss+(1<<i)]+=w1*f[i][s],f[i+1][s-ss+(1<<i)]%=MOD;
            }
        }
        cout<<f[n][0]<<'\n';
    }
}
int main(){freopen("bird.in","r",stdin);freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    int c,T;cin>>c>>T;
    while(T--){
        if(c<=2)S1::solve();
        else S2::solve();
    }
    return 0;
}