#include<bits/stdc++.h>
using namespace std;

#define i128 __int128
#define LL long long
const i128 qwq = 1;
int sid, T;
LL a, b, c, ans;

inline void calc(LL d){
    LL x;
    if(a % d == 0) x = 0;
    else x = d - a % d;
    i128 res = qwq * (a + x) * (b + x) / d;
    if(res < qwq * ans) ans = res;
}
signed main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
    cin >> sid >> T;
    while(T--){
        cin >> a >> b;
        if(a > b) swap(a, b);
        ans = qwq * a * b / __gcd(a, b);
        c = b - a;
        for(int i = 1; i * i <= c; ++i){
            if(c % i == 0){
                calc(i);
                if(i * i != c) calc(c / i);
            }
        }
        cout << ans << endl;
    } 
    return 0;
}