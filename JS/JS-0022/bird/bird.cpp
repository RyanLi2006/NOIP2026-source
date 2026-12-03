#include<bits/stdc++.h>
using namespace std;
using ll=long long;
#define debug(...) fprintf(stderr,__VA_ARGS__)
// const int M=88;
// int n,P;
// int C=0;
// struct arr{
//     vector<int> vec;
//     friend arr operator*(arr x,arr y){
//         arr res;
//         res.vec.resize(x.vec.size()+y.vec.size()-1);
//         for(int i=0;i<x.vec.size();i++){
//             for(int j=0;j<y.vec.size();j++){
//                 res.vec[i+j]+=x.vec[i]*y.vec[j]%P;
//                 C++;
//             }
//         }
//         return res;
//     }
//     friend arr operator+(arr x,arr y){
//         arr res;
//         res.vec.resize(max(x.vec.size(),y.vec.size()));
//         for(int i=0;i<x.vec.size();i++)res.vec[i]+=x.vec[i];
//         for(int i=0;i<y.vec.size();i++)res.vec[i]+=y.vec[i];
//         return res;
//     }
//     inline int& operator[](int k){return vec[k];}
// };
// // arr cnt[M][M];
// ll cnt[M][M][M*M];
// ll pre[M][M][M*M];
// ll dp[M][M];
// ll sum[M][M];
namespace SolA{

const int M=20,mod=1000000007;
int n,a[M],P;
ll dp[M][M][M*M];
ll pw[M*M];
void solve(){
    scanf("%d%d",&n,&P);
    pw[0]=1;
    for(int i=1;i<M*M;i++)pw[i]=pw[i-1]*P%mod;
    for(int i=1;i<=n;i++)scanf("%d",&a[i]);
    dp[0][1][0]=1;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++)for(int k=0;k<=n*n;k++){
            for(int nw=j;nw<=n&&k+nw<=n*n;nw++)(dp[i][nw][k+nw]+=dp[i-1][j][k])%=mod;
        }
    }
    // debug("%lld\n",dp[2][1][2]);
    ll ans=0;
    for(int i=n;i<=n*n;i++){
        ll sm=0;
        for(int j=1;j<=n;j++)(sm+=dp[n][j][i])%=mod;
        (ans+=sm*pw[i]%mod)%=mod;
    }
    printf("%lld\n",ans);
}

}
namespace SolX{

const int M=6,mod=1000000007;
set<vector<int>> st;
int n,P;
void dfs(vector<int> cur){
    if(st.count(cur))return;
    st.insert(cur);
    for(int l=1;l<=n;l++){
        for(int r=l;r<=n;r++){
            for(int k=l;k<=r;k++){
                vector<int> tmp=cur;
                for(int i=l;i<=r;i++)tmp[i-1]=k;
                dfs(tmp);
            }
        }
    }
}
ll pw[100];
void solve(){
    st.clear();
    pw[0]=1;
    scanf("%d%d",&n,&P);
    for(int i=1;i<100;i++)pw[i]=pw[i-1]*P%mod;
    vector<int> a(n);
    for(int i=1;i<=n;i++)scanf("%d",&a[i-1]);
    dfs(a);
    ll ans=0;
    for(auto vec:st){
        int sm=0;
        for(auto v:vec)sm+=v;
        (ans+=pw[sm])%=mod;
    }
    printf("%lld\n",ans);
}

}
namespace SolB{

const int M=20,mod=1000000007;
int n,a[M],P;
ll dp[M][M][M*M];
ll pw[M*M];
void solve(){
    scanf("%d%d",&n,&P);
    pw[0]=1;
    for(int i=1;i<M*M;i++)pw[i]=pw[i-1]*P%mod;
    for(int i=1;i<=n;i++)scanf("%d",&a[i]);
    dp[0][1][0]=1;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++)for(int k=0;k<=n*n;k++){
            for(int nw=j;nw<=n&&k+nw<=n*n;nw++)(dp[i][nw][k+nw]+=dp[i-1][j][k])%=mod;
        }
    }
    // debug("%lld\n",dp[2][1][2]);
    ll ans=0;
    for(int i=n;i<=n*n;i++){
        ll sm=0;
        for(int j=1;j<=n;j++)(sm+=dp[n][j][i])%=mod;
        (ans+=sm*pw[i]%mod)%=mod;
    }
    printf("%lld\n",ans);
}

}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    scanf("%d%d",&c,&t);
    // if(c==3)while(t--)SolA::solve();
    // else if(c<=2)while(t--)SolX::solve();
    while(t--)SolX::solve();
    return 0;
}