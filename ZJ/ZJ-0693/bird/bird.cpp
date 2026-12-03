#include<bits/stdc++.h>
using namespace std;
const long long mod=1e9+7;
int c,t;
int n;
long long p;
// long long f[21][66005];
int a[5005];
long long pw[2500005];
// pair<int,int> st[21];
namespace subtask1{
    bool vis[1000007];
    int b[15];
    long long res=0;
    int hs(){
        int rs=0;
        for(int i=1;i<=n;i++){
            rs=rs*(n+1)+b[i];
        }
        return rs;
    }
    int query(){
        int su=0;
        for(int i=1;i<=n;i++){
            su+=b[i];
        }
        return su;
    }
    void dfs(){
        if(vis[hs()]) return;
        vis[hs()]=1;
        res+=pw[query()];
        res%=mod;
        int tp[12];
        for(int i=1;i<=n;i++){
            tp[i]=b[i];
        }
        for(int i=1;i<=n;i++){
            for(int j=1;j<=i;j++){
                for(int k=i;k<=n;k++){
                    for(int l=j;l<=k;l++){
                        b[l]=i;
                    }
                    dfs();
                    for(int l=j;l<=k;l++){
                        b[l]=tp[l];
                    }
                }
            }
        }
    }
    void main(){
        memset(vis,0,sizeof(vis));
        for(int i=1;i<=n;i++){
            b[i]=a[i];
        }
        res=0;
        dfs();
        printf("%lld\n",res);
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
        scanf("%d%lld",&n,&p);
        for(int i=1;i<=n;i++){
            scanf("%d",&a[i]);
        }
        pw[0]=1;
        for(int i=1;i<=n*n;i++){
            pw[i]=pw[i-1]*p%mod;
        }
        if(n<=6){
            subtask1::main();
            continue;
        }
        else{
            // memset(f,0,sizeof(f));
            // f[0][0]=1;
            // for(int i=0;i<n;i++){
            //     for(int j=0;j<(1<<n);j++){
            //         cout<<i<<" "<<j<<endl<<" a[i+1]="<<a[i+1]<<endl;
            //         int cnt=0;
            //         for(int k=i;k>=1;k--){
            //             if(j&(1<<k-1)) st[++cnt].first=k;
            //         }
            //         int cnt2=0;
            //         for(int k=i+1;k<=n;k++){
            //             if(j&(1<<k-1)) st[++cnt2].second=k;
            //         }
            //         cout<<"???"<<endl;
            //         if(cnt2!=cnt) continue;
            //         int x=j;
            //         while(cnt&&st[cnt].second<i+1){
            //             x^=(1<<st[cnt].first-1);
            //             x^=(1<<st[cnt].second-1);
            //             cnt--;
            //         }
            //         cout<<"f ["<<i<<"] ["<<j<<"] = "<<f[i][j]<<endl;
            //         for(int j=1;j<=cnt;j++){
            //             cout<<st[j].first<<","<<st[j].second<<endl;
            //         }
            //         if(cnt==0){
            //             if(a[i+1]==0){
            //                 cout<<j<<" use a[i]"<<"to "<<x<<endl;
            //                 f[i+1][x]+=f[i][j];
            //                 f[i+1][x]%=mod;
            //             }
            //             for(int k=1;k<=n;k++){
            //                 if(k>i){
            //                     cnt2=cnt;
            //                     int y=x;
            //                     while(cnt2&&st[cnt2].second<=k){
            //                         y^=(1<<st[cnt2].first-1);
            //                         y^=(1<<st[cnt2].second-1);
            //                         cnt2--;
            //                     }
            //                     y^=(1<<i);
            //                     y^=(1<<k-1);
            //                     f[i+1][y]+=f[i][j]*pw[k]%mod;
            //                     cout<<j<<" use "<<k<<" to"<<y<<endl;
            //                     f[i+1][y]%=mod;
            //                 }
            //                 else{
            //                     f[i+1][x]+=f[i][j]*pw[k]%mod;
            //                     cout<<j<<" use "<<k<<" to"<<x<<endl;
            //                     f[i+1][x]%=mod;
            //                 }
            //             }
            //         }
            //         else{
            //             for(int k=st[cnt].first+1;k<=n;k++){
            //                 if(k>i){
            //                     cnt2=cnt;
            //                     int y=x;
            //                     while(cnt2&&st[cnt2].second<=k){
            //                         y^=(1<<st[cnt2].first-1);
            //                         y^=(1<<st[cnt2].second-1);
            //                         cnt2--;
            //                     }
            //                     y^=(1<<i);
            //                     y^=(1<<k-1);
            //                     f[i+1][y]+=f[i][j]*pw[k]%mod;
            //                     cout<<j<<" use "<<k<<" to"<<y<<endl;
            //                     f[i+1][y]%=mod;
            //                 }
            //                 else{
            //                     f[i+1][x]+=f[i][j]*pw[k]%mod;
            //                     cout<<j<<" use "<<k<<" to"<<x<<endl;
            //                     f[i+1][x]%=mod;
            //                 }
            //             }
            //         }
            //     }
            // }
            // long long ans=0;
            // for(int i=0;i<(1<<n);i++){
            //     cout<<i<<", "<<f[n][i]<<endl;
            //     ans+=f[n][i];
            //     ans%=mod;
            // }
            printf("%lld\n",0ll);
        }
    }
    return 0;
}