#include <stdio.h>
#include <algorithm>
#include <utility>
#include <string.h>
//#define DEBUG
#ifdef DEBUG
#define eprintf(...) fprintf(stderr,__VA_ARGS__)
#define eputs(str) fputs(str"\n",stderr);
#else
#define eprintf(...) (void)0
#define eputs(str) (void)0
#endif
using namespace std;
#define ll long long
const int MAXN=5e5+10;
ll a[MAXN];
int x[MAXN];

namespace c9{
int n,q;
void spq(ll b,int y,ll r){
    int R=lower_bound(x+1,x+n+1,y)-x;
    int L=R-1;
    eprintf("      L:%d,R:%d\n",L,R);
    r-=x[R]-y;
    bool cur=1;
    for(;r>=0;){
        if (cur){
            while(a[R]<=b&&R<=n&&r>=0){
                b+=a[R];
                eprintf("      Defeat Monster %d,now attack:%lld\n",R,b);
                r-=x[R+1]-x[R];
                ++R;
            }
            if (a[R]>b){
                if (a[L]>b) break;
                cur=0;
                r-=x[R]-x[L];
            }
            if (R>n||r<0){
                break;
            }
        }else{
            while(a[L]<=b&&L>=1&&r>=0){
                b+=a[L];
                eprintf("      Defeat Monster %d,now attack:%lld\n",L,b);
                r-=x[L]-x[L-1];
                --L;
            }
            if (a[L]>b){
                if (a[R]>b) break;
                cur=1;
                r-=x[R]-x[L];
            }
            if (L<1||r<0){
                break;
            }
        }
    }
    printf("%lld ",b);
}
void solve(){
    scanf("%d%d",&n,&q);
    for (int i=1;i<=n;++i){
        scanf("%lld",&a[i]);
    }
    for (int i=1;i<=n;++i){
        scanf("%d",&x[i]);
    }
    eputs("   Input Successfully");
    for (int i=1,y;i<=q;++i){
        eprintf("   Query %d:\n",i);
        ll b,r;
        scanf("%lld%d%lld",&b,&y,&r);
        spq(b,y,r);
    }
    putchar('\n');
}
}
namespace cC{
int n,q;
ll sum[MAXN];
ll dp[MAXN];
void solve(){
    scanf("%d%d",&n,&q);
    sum[0]=0;
    for (int i=1;i<=n;++i){
        scanf("%lld",&a[i]);
    }
    for (int i=1;i<=n;++i){
        scanf("%d",&x[i]);
    }
    eputs("   Input Successfully");
    for (int i=1;i<=n;++i){
        sum[i]=sum[i-1]+a[i];
        dp[i]=max(dp[i-1],a[i]-sum[i-1]);
    }
    for (int i=1;i<=n;++i){
        eprintf("%lld ",dp[i]);
    }
    eputs("");
    for (int i=1;i<=n;++i){
        eprintf("%lld ",sum[i]);
    }
    eputs("");
    for (int i=1,y;i<=q;++i){
        eprintf("   Query %d:\n",i);
        ll b,r;
        scanf("%lld%d%lld",&b,&y,&r);
        int fin1=upper_bound(dp+1,dp+n+1,b)-dp;
        int fin2=upper_bound(x+1,x+n+1,y+r)-x;
        eprintf("    %d %d\n",fin1,fin2);
        if (fin1>fin2){
            printf("%lld ",sum[fin2-1]+b);
        }else{
            printf("%lld ",sum[fin1-1]+b);
        }
    }
    putchar('\n');
}
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    scanf("%d%d",&c,&t);
    for (int _=1;_<=t;++_){
        eprintf("Input Group %d\n",_);
        if (c<=17&&c>=15)
            cC::solve();
        else
            c9::solve();
    }
    fflush(NULL);
    return 0;
}
// 写标程的老师辛苦了
// 好难，我酌情吃点分吧
// 写不动了，放弃，吃到48跑路
// 唉，今年题那么水，148大概率混个三？反正省选无望了