#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
typedef pair<int,int> pii;
typedef pair<int,ll> pil;
typedef pair<ll,int> pli;
typedef pair<ll,ll> pll;
template<typename T>
void chkmin(T &x,const T &y){x=min(x,y);}
template<typename T>
void chkmax(T &x,const T &y){x=max(x,y);}
const int inf=0x3f3f3f3f;
const ll infll=0x3f3f3f3f3f3f3f3f;
const int MOD=998244353;
void add(int &x,int y){
    x+=y;
    if(x>=MOD) x-=MOD;
}
int add2(int x,int y){
    add(x,y);
    return x;
}
int qpow(int a,ll b){
    int mul=1;
    for(;b;b>>=1,a=(ll)a*a%MOD) if(b&1) mul=(ll)mul*a%MOD;
    return mul;
}
const int N=500005;
int n,q;
ll x[N],a[N],s[N];
ll st1[N][25],st2[N][25];
ll query1(int l,int r){
    if(l>r) return -infll;
    int lg=31^__builtin_clz(r-l+1);
    return max(st1[l][lg],st1[r-(1<<lg)+1][lg]);
}
ll query2(int l,int r){
    if(l>r) return -infll;
    int lg=31^__builtin_clz(r-l+1);
    return max(st2[l][lg],st2[r-(1<<lg)+1][lg]);
}
void __INIT__(){}
void __SOLVE__(){
    scanf("%d%d",&n,&q);
    ll mx=0;
    for(int i=1;i<=n;i++) scanf("%lld",&a[i]),chkmax(mx,a[i]);
    for(int i=1;i<=n;i++) scanf("%lld",&x[i]);
    for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
    for(int i=1;i<=n;i++) st1[i][0]=a[i]+s[i],st2[i][0]=a[i]-s[i-1];
    for(int i=1;i<=20;i++) for(int j=1;j+(1<<i)-1<=n;j++){
        st1[j][i]=max(st1[j][i-1],st1[j+(1<<i-1)][i-1]);
        st2[j][i]=max(st2[j][i-1],st2[j+(1<<i-1)][i-1]);
    }
    while(q--){
        ll b,r;
        int y;
        scanf("%lld%d%lld",&b,&y,&r);
        int p=lower_bound(x+1,x+n+1,y)-x;
        ll t=x[p]-y;
        if(t>r){
            printf("%lld ",b);
            continue;
        }
        int L=p-1,R=p,dir=1;
        while(true){
            // printf("(%d,%d) %d %lld\n",L,R,dir,t);
            ll curb=b+s[R-1]-s[L];
            if(curb<a[R]&&curb<a[L]) break;
            if(dir==1){
                int nr=upper_bound(x+1,x+n+1,r-t+x[p])-x;
                // printf("%d\n",nr);
                int sl=p,sr=n+1;
                while(sl<sr){
                    int mid=(sl+sr)>>1;
                    // printf("check mid=%d %lld\n",mid,query2(p,mid));
                    if(query2(p,mid)<=b-s[L]) sl=mid+1;
                    else sr=mid;
                }
                chkmin(nr,sl);
                // printf("%d\n",nr);
                if(nr<=n&&t+x[nr]-x[L]<=r) t+=x[nr]-x[p]+x[nr]-x[p],R=nr,dir^=1;
                else{
                    chkmax(R,nr);
                    break;
                }
            }
            else{
                int nl=lower_bound(x+1,x+n+1,t-r+x[p])-x-1;
                // printf("%d\n",nl);
                int sl=0,sr=p-1;
                while(sl<sr){
                    int mid=(sl+sr+1)>>1;
                    if(query1(mid,p-1)<=s[R-1]+b) sr=mid-1;
                    else sl=mid;
                }
                chkmax(nl,sl);
                // printf("%d\n",nl);
                if(nl>0&&t+x[R]-x[nl]<=r) t+=x[p]-x[nl]+x[p]-x[nl],L=nl,dir^=1;
                else{
                    chkmin(L,nl);
                    break;
                }
            }
        }
        if(L<R) printf("%lld ",b+s[R-1]-s[L]);
        else printf("%lld ",b);
    }
    printf("\n");
}
int main(){
    #ifndef JZQ
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    #endif
    int T=1;
    scanf("%*d%d",&T);
    __INIT__();
    while(T--) __SOLVE__();
    return 0;
}