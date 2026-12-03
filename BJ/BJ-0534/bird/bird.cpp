#include <bits/stdc++.h>
#define rept(i,a,b) for(int i(a);i<=(b);++i)
#define rep(i,a,b) for(int i(a);i<b;++i)
#define pert(i,a,b) for(int i(a);i>=(b);--i)
#define per(i,a,b) for(int i(a);i>(b);--i)
#define fi first
#define se second
#define me(x,y) memset(x,y,sizeof(x))
#define int long long
#define ull unsigned long long
#define db double
using namespace std;
constexpr int N=5005,P=1e9+7;
int a[N],n,p;
int ksm(int x,int y){
    int res=1;
    while(y){
        if(y&1) (res*=x)%=P;
        (x*=x)%=P,y>>=1;
    }
    return res;
}
void solve(){
    cin>>n>>p;
    rept(i,1,n) cin>>a[i];
    int ans;
    ans=(ksm(n+1,n+1)-ksm(n,n)+P)%P;
    cout<<ans<<'\n';
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    int C,T;
    cin>>C>>T;
    while(T--) solve();
    return 0;
}