#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll,int> pli;

const int N=5e5+10;
int c,t,n,q,b,y;
ll r;
int a[N],x[N];

namespace work1{
    int cnt[N];
    bitset<N> vis;
    ll calc(){
        memset(cnt,0,sizeof cnt);
        vis.reset();
        int idx=upper_bound(x+1,x+n+1,y)-x;
        ll res=b;
        r+=y-x[idx-1];
        for (bool p=1;;p=!p){
            if (p){
                for (;idx<=n;++idx){
//                    printf("# %d %d %d %lld\n",p,idx,res,r);
                    r-=x[idx]-x[idx-1];
                    if (r<0) return res;
                    if (res<ll(a[idx])) break;
                    if (!vis[idx]) res+=a[idx],vis[idx]=1;
                }
                if (idx>n) return res;
                if (++cnt[idx]>3) return res;
                --idx;
            }else{
                for (;idx>=1;--idx){
//                    printf("# %d %d %d %lld\n",p,idx,res,r);
                    r-=x[idx+1]-x[idx];
                    if (r<0) return res;
                    if (res<ll(a[idx])) break;
                    if (!vis[idx]) res+=a[idx],vis[idx]=1;
                }
                if (idx<1) return res;
                if (++cnt[idx]>3) return res;
                ++idx;
            }
        }
        return res;
    }
}
namespace workC{
    ll sa[N],lim[N];
    pli aa[N];
    bool check(){ return c>=15 && c<=17; }
//    bool check(){ return 1; }
    void init(){
        for (int i=1;i<=n;++i) sa[i]=sa[i-1]+a[i];
        for (int i=1;i<=n;++i) lim[i]=a[i]-sa[i-1];
        for (int i=1;i<=n;++i) aa[i]={lim[i],i};
        aa[n+1]={INT_MAX,n+1};
        sort(aa+1,aa+n+1);
    }
    ll calc(){
        int p=upper_bound(aa+1,aa+n+1,pli{b,y})-aa;
//        printf("@ %d %d %d\n",p,aa[p].first,aa[p].second);
        if (x[aa[p].second-1]-y<=r) return b+sa[aa[p].second-1];
        p=upper_bound(x+1,x+n+1,y+r)-x-1;
//        printf("# %d %d %d\n",p,aa[p].first,aa[p].second);
        return b+sa[p];
    }
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d%d",&c,&t);
    while (t--){
        scanf("%d%d",&n,&q);
        for (int i=1;i<=n;++i) scanf("%d",a+i);
        for (int i=1;i<=n;++i) scanf("%d",x+i);
        if (workC::check()) workC::init();
        while (q--){
            scanf("%d%d%lld",&b,&y,&r);
            ll res=0;
            if (workC::check()) res=workC::calc();
            else res=work1::calc();
            printf("%lld ",res);
        }
        putchar('\n');
    }
    return 0;
}