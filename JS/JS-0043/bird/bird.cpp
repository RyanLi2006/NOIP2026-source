#include<bits/stdc++.h>
using std::pair;
using std::make_pair;
//grandmaster Cubber bless me
//International grandmaster zheng_iii bless me
//International grandmaster cdx123456 bless me
typedef long long ll;
const int maxn=1e9+7;
const ll mod=1e9+7;
const ll N=5005;
ll test_c,T,n,p,a[N],pw[N],dp[N],f[N][N],pre[N];
void init(){
    for(int i=0;i<=n+1;i++){
        pw[i]=0;
        dp[i]=0;
    }
}
inline void add(ll &xx,ll yy){
    xx+=yy;
    while(xx>=mod)xx-=mod;
}
std::map<std::vector<ll>,bool> mp; ll all=0;
void dfs(std::vector<ll> vec){
    ll tmp=1;
    for(int i=1;i<=n;i++){
        tmp=tmp*pw[vec[i]]%mod;
    }
    all=(all+tmp)%mod;
    mp[vec]=1;
    for(int i=1;i<=n;i++){
        for(int l=1;l<=i;l++){
            for(int r=i;r<=n;r++){
                std::vector<ll> nw=vec;
                for(int j=l;j<=r;j++){
                    nw[j]=i;
                }
                if(!mp[nw]){
                    dfs(nw);
                }
            }
        }
    }
}
void solve2(){
    std::cin>>n>>p;
    for(int i=1;i<=n;i++){
        std::cin>>a[i];
    }
    pw[0]=1;for(int i=1;i<=n;i++)pw[i]=pw[i-1]*p%mod;
    std::vector<ll> vec;
    for(int i=0;i<=n;i++)vec.push_back(a[i]);
    mp.clear(); all=0;
    dfs(vec);
    std::cout<<all<<"\n";
}
void solve1(){
    std::cin>>n>>p;
    init();
    for(int i=1;i<=n;i++){
        std::cin>>a[i];
    }
    pw[0]=1;for(int i=1;i<=n;i++)pw[i]=pw[i-1]*p%mod;
    dp[0]=1;
    for(int r=1;r<=n;r++){
        add(dp[r],dp[r-1]*pw[a[r]]%mod);
        for(int i=1;i<=r;i++){
            if(i!=a[r]){
                f[r][i]=pw[i];
            }else{
                f[r][i]=0;
            }
        }
        for(int i=0;i<=r;i++)pre[i]=0;
        for(int i=1;i<=r;i++){
            add(pre[i],pre[i-1]+f[r][i]);
        }
        for(int l=r;l>=1;l--){
            ll w=0;
            if(l==1)w=(pre[r]-pre[l-1]+mod)%mod;
            else w=dp[l-2]*pw[a[l-1]]%mod*(pre[r]-pre[l-1]+mod)%mod;
            // std::cout<<"add "<<l<<' '<<r<<' '<<w<<"\n";
            add(dp[r],w);
            if(l==1)break;
            for(int i=1;i<=r;i++){
                if(i!=a[l-1]){
                    f[l-1][i]=(pre[r]-pre[i-1]+mod)*pw[i]%mod;
                }else{
                    f[l-1][0]=0;
                }
            }
            for(int i=0;i<=r;i++)pre[i]=0;
            for(int i=1;i<=r;i++){
                // std::cout<<"check "<<l-1<<' '<<r<<' '<<i<<' '<<f[l-1][i]<<"\n";
                add(pre[i],pre[i-1]+f[l-1][i]);
            }
        }
        // std::cout<<"dp "<<dp[r]<<"\n";
    }
    std::cout<<dp[n]<<"\n";
}
void SOLVE(){
    if(test_c<=3||(6<=test_c&&test_c<=9))solve2();
    else solve1();
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    std::cout.tie(0);
    std::cin>>test_c>>T;
    while(T--)SOLVE();
    return 0;
}
