#include <bits/stdc++.h>
using namespace std;
int C,T,a,b;
long long ans;
inline int gcd(int x,int y){
    if(!y) return x;
    return gcd(y,x % y);
}
inline void upd(int x){
    int ta = (a + x - 1) / x;
    int tb = (b + x - 1) / x;
    ans = min(ans,1ll * ta * tb * x);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin >> C >> T;
    while(T--){
        cin >> a >> b;
        ans = 1ll * a * b / gcd(a,b);
        int t = abs(a - b);
        for(int i = 1;i * i <= t;i++){
            if(t % i) continue;
            upd(i);
            upd(t / i);
        }
        cout << ans << '\n';
    }
    return 0;
}
