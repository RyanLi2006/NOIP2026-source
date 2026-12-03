#include<bits/stdc++.h>
#define ll long long
#define pii pair<int,int>
#define fi first
#define se second
#define ep emplace
#define eb emplace_back
#define debug(...) fprintf(stderr,__VA_ARGS__)
#define mems(arr,x) memset(arr,x,sizeof(arr))
#define memc(arr1,arr2) memcpy(arr1,arr2,sizeof(arr2))
#define cpy(arr1,arr2,siz) copy(arr2,arr2+siz+1,arr1)
#define fll(arr,x,siz) fill(arr,arr+siz+1,x)
using namespace std;
inline void gmn(ll &x,ll y){(x>y)&&(x=y);}
inline void gmx(ll &x,ll y){(x<y)&&(x=y);}
bool mem1;
namespace OIMATT{
    const int V=1e9;
    int a,b;
    ll ans;
    inline ll Lcm(ll x,ll y){return x*y/__gcd(x,y);}
    void chk(ll x){
        // assert(a%x==b%x);
        ll A=(a+x-1)/x*x,B=(b+x-1)/x*x;
        gmn(ans,Lcm(A,B));
    }
    void matt(int _c){
        scanf("%d%d",&a,&b);
        ans=Lcm(a,b);
        if(a<b) swap(a,b);
        for(int i=1;1ll*i*i<=a-b;i++){
            if((a-b)%i==0){
                chk(i);
                chk((a-b)/i);
            }
        }
        printf("%lld\n",ans);
    }
}
bool mem2;
int main(){
    freopen("chord.in","r",stdin);freopen("chord.out","w",stdout);
    debug("%.2fMB\n",abs(&mem1-&mem2)/1024./1024);
    int T=1;scanf("%*d%d",&T);for(int i=1;i<=T;i++)   OIMATT::matt(i);
}