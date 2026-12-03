/*
青鸟除了0都能任意改变

总方案数=有0的特殊情况+1~n的全组合
*/
#include<iostream>
#include<cstdio>
using namespace std;
typedef long long ll;
const int N=5e3+5,Mod=1e9+7;
int C,T;
int n,a[N],b[N];
ll p,ans;
ll qpow(ll a,ll b){
    ll res=1;
    while(b>0){
        if(b&1) res=res*a%Mod;
        a=a*a%Mod;
        b>>=1;
    }
    return res;
}
namespace BL{
    void dfs(int pl,ll S){
        if(pl>n){
            (ans+=qpow(p,S))%=Mod;
            #ifdef debug
            for(int i=1;i<=n;i++) cerr<<b[i]<<' ';
            cerr<<'\n';
            #endif
            return ;
        }
        for(int i=a[pl];i<=n;i++){
            b[pl]=i;
            dfs(pl+1,S+i);
        }
    }
    void solve(){
        dfs(1,0);
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    #ifdef debug
    freopen("bird.err","w",stderr);
    #endif
    scanf("%d%d",&C,&T);
    while(T--){
        ans=0;
        scanf("%d%lld",&n,&p);
        for(int i=1,t;i<=n;i++){
            scanf("%d",&t);
            if(t!=0) a[i]=1;
        }
        #ifdef debug
        cerr<<n<<' '<<p<<'\n';
        for(int i=1;i<=n;i++) cerr<<a[i]<<" ";
        cerr<<'\n';
        #endif
        if(C<=2){
            BL::solve();
        }
        printf("%lld\n",ans);
    }

    return 0;
}