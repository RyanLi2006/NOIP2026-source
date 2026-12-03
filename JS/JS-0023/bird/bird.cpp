#include<bits/stdc++.h>
using namespace std;
#include<ext/pb_ds/assoc_container.hpp>
#include<ext/pb_ds/hash_policy.hpp>
#include<ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;
#define ll long long
// #define int ll
#define ul unsigned
#define ull unsigned ll
#define db double
#define ldb long db
#define mp make_pair
#define fi first
#define se second
#define pii pair<int,int>
#define mdI int mid=(l+r)>>1
#define ppc __builtin_popcount
#define lowbit(x) ((x)&(-(x)))
#define rep(a,b,c) for(signed a=b;a<=c;a++)
#define vep(a,b,c) for(signed a=b;a>=c;a--)
#define pbI push_back
#define gint __int128
#define MOD 1000000007//998244353
#define MAXN 5020
#define gc getchar
int qread(){
    char o=gc();int f=1,x=0;
    for(;!isdigit(o);o=gc())if(o=='-')f=-1;
    for(;isdigit(o);o=gc())x=x*10+o-'0';
    return f*x;
}
void chmi(int&x,int y){x=min(x,y);}
void chmx(int&x,int y){x=max(x,y);}
void chmd(int&x,int y){x=x+y;if(x>=MOD)x-=MOD;}
void chmd(ll&x,ll y){x=x+y;if(x>=MOD)x-=MOD;}
ll qp(ll a,ll b,ll p=MOD){ll rs=1,bs=a;while(b){if(b&1)rs=rs*bs%p;bs=bs*bs%p;b>>=1;}return rs;}
int FL;
void zini(){FL=clock();}
void zeit(){cerr<<((clock()-FL)*1.0/CLOCKS_PER_SEC)<<endl;}
bool FLA;
int _;
int n,p,a[MAXN];
ll pw[MAXN],supw[MAXN];
namespace SubB{
    int dp[20][1<<16],tmp[1<<16];
    void solve(){
        dp[0][0]=1;
        rep(i,1,n){
            memset(tmp,0,sizeof(tmp));
            rep(j,0,(1<<i-1)-1){
                int tp=j?(__lg(j)+1):0;
                ll va=(supw[i-1]-supw[tp]+MOD)%MOD;
                if(!tp)va++;
                chmd(tmp[j],dp[i-1][j]*va%MOD*pw[ppc(j)]%MOD);
                chmd(tmp[j^(1<<i-1)],dp[i-1][j]*pw[i+ppc(j)]%MOD);
            }
            vep(j,(1<<i)-1,1){
                chmd(tmp[j^(1<<__lg(j))],tmp[j]);
                chmd(dp[i][j],tmp[j]);
            }
            chmd(dp[i][0],tmp[0]);
        }
        printf("%d\n",dp[n][0]);
    }
}
int A[MAXN];
bool nd[MAXN];
bool pd(int n){
    rep(i,1,n){nd[i]=A[i]!=a[i];if(!A[i]&&a[i])return 0;}
    rep(I,1,n){
        rep(i,1,n){
            if(nd[i]){
                rep(j,min(A[i],i),max(A[i],i))nd[j]=1;
            }
        }
    }
    // if(A[1]==2&&A[2]==1){
    //     cerr<<"FC";
    // }
    stack<pii>stk;
    rep(i,1,n){
        int j=A[i];
        if(j<i&&(stk.size()!=0)&&(j<=stk.top().fi))return 0;
        if(stk.empty()&&!nd[i])continue;
        while(stk.size()&&stk.top().se<=max(i,j))stk.pop();
        if(j>i)stk.push(mp(i,j));
    }
    return 1;
}
ll dfs(int x){
    if(x==n+1)
        return pd(n);
    ll ans=0;
    rep(j,0,n){
        A[x]=j;
        chmd(ans,pw[j]*dfs(x+1)%MOD);
        // if(j<x&&(stk.size()!=0)&&(j<=stk.top().fi))continue;
        // if(!j&&a[x])continue;
        // A[x]=j;
        // if(stk.empty()&&j==a[x])chmd(ans,pw[j]*dfs(x+1,stk)%MOD);
        // else{
        //     stack<pii>nstk=stk;
        //     while(nstk.size()&&nstk.top().se<=max(x,j))nstk.pop();
        //     if(j>x)nstk.push(mp(x,j));
        //     chmd(ans,pw[j]*dfs(x+1,nstk));
        // }
    }
    return ans;
}
/*
0 1
3 1
2 1 0

*/
void solve(){
    cin>>n>>p;
    rep(i,1,n)a[i]=qread();
    supw[0]=pw[0]=1;rep(i,1,n)pw[i]=pw[i-1]*p%MOD,supw[i]=(supw[i-1]+pw[i])%MOD;
    bool SuB=1;rep(i,1,n)SuB&=(a[i]==0);
    // if(SuB||_==3)SubB::solve();
    // else{
        cout<<dfs(1)<<endl;
    // }
}
bool FLB;
signed main(){
    cerr<<((&FLB)-(&FLA))/1024.0/1024<<endl;
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int t;
    cin>>_>>t;
    while(t--)solve();
}
/*
0 1
3 1 0 0 0
*/
