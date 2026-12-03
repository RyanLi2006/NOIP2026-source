#include<bits/stdc++.h>
using namespace std;
using ll = long long;
int gcd(ll x,ll y){
    return y == 0 ? x : gcd(y,x % y);
}
ll c,t,a,b,ansx,ans,x,y,z;
int main(){
    cin.tie(0)->ios::sync_with_stdio(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin >> c >> t;
    while(t--){
        cin >> a >> b;
        if(a < b)swap(a,b);
        
        ansx = 1e18;
        for(int i = 0;i <= a - b;i++){
            x = (a + i) * (b + i) / gcd(a + i,b + i);
            // cout << gcd(a + i,b + i) << ' ';
            if(ansx > x){
                ansx = x;
                ans = i;
            }
        }
        // cout << ans << ' ';
        cout << ansx << '\n';
    }
    return 0;
}
//