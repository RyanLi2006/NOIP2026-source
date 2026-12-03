#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=5050,M=1e9+7;
int cid,_;
ll pw[N*N];
int n,p,a[N];
ll qpow(ll a,int b){
    ll ans=1;
    while(b){
        if(b&1)ans=ans*a%M;
        a=a*a%M;
        b>>=1;
    }
    return ans;
}
// ll tree[N*N<<2][2];
// inline int ls(const int&p){return p<<1;}
// inline int rs(const int&p){return p<<1|1;}
// void push_up(int p){
//     tree[p][0]=(tree[ls(p)][0]+tree[rs(p)][0])%M;
//     tree[p][1]=(tree[ls(p)][1]+tree[rs(p)][1])%M;
//     return;
// }
// void build(int p,int l,int r){
//     if(l==r){
//         tree[p][1]=0;
//         if(!l)tree[p][0]=pw[l];
//         else tree[p][0]=0;
//         return;
//     }
//     int mid=l+(r-l>>1);
//     build(ls(p),l,mid);
//     build(rs(p),mid+1,r);
//     push_up(p);
//     return;
// }
ll dp[N*N][2][2],ndp[N*N][2][2],ans;
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>cid>>_;
    pw[0]=1;
    while(_--){
        cin>>n>>p;
        for(int i=1;i<=n*n;i++)pw[i]=pw[i-1]*p%M;
        for(int i=1;i<=n;i++)cin>>a[i];
        memset(dp,0,sizeof dp);
        dp[0][0][0]=1;
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                if(a[i]==j)continue;
                if(j<i){
                    for(int k=j;k<=n*i;k++){
                        ndp[k][0][1]+=dp[k-j][0][1];
                        ndp[k][0][1]%=M;
                    }
                }else if(j==i){
                    for(int k=j;k<=n*i;k++){
                        ndp[k][0][1]+=dp[k-j][0][0]+dp[k-j][1][0]+dp[k-j][0][1]+dp[k-j][1][1];
                        ndp[k][0][1]%=M;
                    }
                }else{
                    for(int k=j;k<=n*i;k++){
                        ndp[k][1][1]+=dp[k-j][0][0]+dp[k-j][1][0]+dp[k-j][0][1]+dp[k-j][1][1];
                        ndp[k][1][1]%=M;
                    }
                }
            }
            if(a[i]<i){
                for(int k=a[i];k<=n*i;k++){
                    ndp[k][0][0]+=dp[k-a[i]][0][0]+dp[k-a[i]][0][1]+dp[k-a[i]][1][0];
                    ndp[k][0][0]%=M;
                }
            }else if(a[i]==i){
                for(int k=a[i];k<=n*i;k++){
                    ndp[k][0][1]+=dp[k-a[i]][0][0]+dp[k-a[i]][0][1]+dp[k-a[i]][1][0];
                    ndp[k][0][1]%=M;
                    ndp[k][0][1]+=dp[k-a[i]][1][1];
                    ndp[k][0][1]%=M;
                }
            }else{
                for(int k=a[i];k<=n*i;k++){
                    ndp[k][1][0]+=dp[k-a[i]][0][0]+dp[k-a[i]][0][1];
                    ndp[k][1][0]%=M;
                    ndp[k][1][1]+=dp[k-a[i]][1][0]+dp[k-a[i]][1][1];
                    ndp[k][1][1]%=M;
                }
            }
            for(int k=0;k<=n*i;k++){
                dp[k][0][0]=ndp[k][0][0];
                dp[k][1][0]=ndp[k][1][0];
                ndp[k][0][0]=ndp[k][1][0]=0;
                dp[k][0][1]=ndp[k][0][1];
                dp[k][1][1]=ndp[k][1][1];
                ndp[k][0][1]=ndp[k][1][1]=0;
            }
            // cout<<i<<'\n';
            // for(int k=1;k<=n*i;k++){
            //     cout<<k<<' ';
            //     cout<<dp[k][0]<<' '<<dp[k][1]<<'\n';
            // }
        }
        for(int i=0;i<=n*n;i++){
            // cout<<i<<' '<<dp[i][0][0]+dp[i][0][1]+dp[i][1][0]+dp[i][1][1]<<'\n';
            ans=(ans+(dp[i][0][0]+dp[i][0][1]+dp[i][1][0]+dp[i][1][1])%M*pw[i]%M)%M;
        }
        cout<<ans<<'\n';
        ans=0;
    }
    return 0;
}
/*
1 0
2 1
3 3
4 3
5 3
6 3
7 3
8 2
9 1
*/