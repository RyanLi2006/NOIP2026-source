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
constexpr int INF=9e18;
int x,y,ans;
int check(int g){
    int r=x%g;
    if(!r) return INF;
    return (x-r+g)/g*(y-r+g);
}
void solve(){
    cin>>x>>y;
    ans=x/__gcd(x,y)*y;
    int d=abs(y-x);
    for(int i=1;i*i<=d;++i){
        if(d%i==0){
            ans=min(ans,check(i));
            ans=min(ans,check(d/i));
        }
    }
    cout<<ans<<'\n';
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    int c,T;
    cin>>c>>T;
    while(T--) solve();
    return 0;
}