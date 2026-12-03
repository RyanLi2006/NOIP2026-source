//luogu uid 1340759,ARIS2_0
/*
也许我不得不接受这是我 OI 生涯最后一场比赛的事实
有 1= 么？会不会晚节不保了。。。
也许去年的我只是被附身了而已
*/
#include<bits/stdc++.h>
using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
#define fi first
#define se second
#define mp make_pair
#define debug1(x) cerr<<(#x)<<"="<<(x)<<" ";
#define debug2(x) cerr<<(#x)<<"="<<(x)<<"\n";
namespace ARIS2_0{
    constexpr int maxn=5010,mod=1e9+7;
    int a[maxn],b[maxn],n,p;
    ll kpow(ll x,ll y){
        ll ans=1;
        while(y){
            if(y&1)ans=ans*x%mod;
            x=x*x%mod;
            y>>=1;
        }
        return ans;
    }
    ll ans=0;
    bool vis[maxn];
    void calc(){
        for(int i=1;i<=n;i++)vis[i]=0;
        for(int i=1;i<=n;i++){
            if(b[i]==i){
                int L=i,R=i;
                while(R<=n and b[R]==R)R++;
                R--;
                //[L,R]
                L--;
                int maxs=0,mins=n;
                while(L>=1 and (b[L]>L or (a[L]==b[L] and b[L]!=L)) and b[L]){
                    if(b[L]>L and 1)maxs=max(maxs,b[L]);
                    L--;
                }
                L++;
                R++;
                while(R<=n and (b[R]<R or (a[R]==b[R] and b[R]!=R)) and b[R]){
                    if(b[R]<R and 1)mins=min(mins,b[R]);
                    R++;
                }
                R--;
                /*if(b[1]==1 and b[2]==1){
                    debug1(L);debug2(R);
                }*/
                if(maxs>R and mins<L)return;
                for(int j=L;j<=R;j++)vis[j]=1;
            }
            else if(a[i]==b[i]){
                vis[i]=1;
            }
        }
        for(int i=1;i<=n;i++)if(!vis[i])return;
        ll sum=0;
        for(int i=1;i<=n;i++)sum+=b[i];
        // for(int i=1;i<=n;i++)cerr<<b[i]<<" ";
        // cerr<<"\n";
        ans=(ans+kpow(p,sum))%mod;
    }
    void dfs(int x){
        if(x==n+1){
            calc();
            return;
        }
        for(int i=0;i<=n;i++){
            b[x]=i;
            dfs(x+1);
        }
    }
    void solve(){
        ans=0;
        cin>>n>>p;
        for(int i=1;i<=n;i++)cin>>a[i];
        dfs(1);
        cout<<ans<<"\n";
    }
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int c,T=1;
    cin>>c>>T;
    while(T--)ARIS2_0::solve();
    return 0;
}
/*
g++ -std=c++14 -Wall -Wextra -Wshadow -Wconversion -fsanitize=address,undefined
g++ -std=c++14 -O2 -static
*/