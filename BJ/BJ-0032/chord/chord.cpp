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
int a,b;
void __INIT__(){}
void __SOLVE__(){
    scanf("%d%d",&a,&b);
    int d=abs(a-b);
    if(!d) return printf("%d\n",a),void();
    ll ans=infll;
    for(int i=1;(ll)i*i<=d;i++){
        if(d%i==0){
            int g=i;
            int x=g-(b%g);
            if(x>=g) x-=g;
            chkmin(ans,(ll)(a+x)/g*(b+x));
            if(i*i!=d){
                g=d/i;
                int x=g-(b%g);
                if(x>=g) x-=g;
                chkmin(ans,(ll)(a+x)/g*(b+x));
            }
        }
    }
    printf("%lld\n",ans);
}
int main(){
    #ifndef JZQ
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    #endif
    int T=1;
    scanf("%*d%d",&T);
    __INIT__();
    while(T--) __SOLVE__();
    return 0;
}