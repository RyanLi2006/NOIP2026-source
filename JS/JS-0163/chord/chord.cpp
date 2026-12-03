#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define INF 0x3f3f3f3f
#define LINF 0x3f3f3f3f3f3f3f3fll
ll lcm(ll x,ll y){
    return x * y / __gcd(x,y);
}
void solve1(){
    ll a,b;
    cin >> a >> b;
    ll ans = LINF;
    if(a > b) swap(a,b);
    ll d = b - a;
    for(int i = 0;i <= d;i++){
        ans = min(ans,lcm(a + i,b + i));
    }
    cout << ans << '\n';
}
void solve2(){
    ll a,b;
    cin >> a >> b;
    if(a > b) swap(a,b);
    ll d = b - a;
    ll k = max(1ll,d - a);
    cout << lcm(a + k,b + k) << '\n';
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin >> c >> t;
    while(t--){
        if(c <= 15) solve1();
        else if(16 <= c && c <= 18) solve2();
    }
    return 0;
}
//case 1~18
