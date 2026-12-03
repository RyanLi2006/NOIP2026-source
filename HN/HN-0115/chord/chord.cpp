#include <bits/stdc++.h>
#define int long long
#define i128 __int128
using namespace std;
int ggcd(int x, int y){
    if(!y) return x;
    return ggcd(y, x % y);
}
int ggcd2(i128 x, i128 y){
    if(!y) return x;
    return ggcd2(y, x % y);
}
signed main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int C, T;
    cin >> C >> T;
    while(T--){
        int x, y;
        cin >> x >> y;
        if(x > y) swap(x, y);
        if(y % x == 0){
            cout << y << '\n';
            continue;
        }
        int ans = x * y / ggcd(x, y);
        int d = y - x;
        if(y / x >= 2){
            for(int i = 2; i <= min(y / x, 100000LL); i++){
                if(d / i < x) break;
                if(d % i != 0) continue;
                if(d / i - x != d / i + d - y) continue;
                ans = min(ans, (d / i * (d / i + d) / ggcd(d / i, d / i + d)));
            }
        }
        for(int i = 1; i <= 100000; i++){
            if(d * i >= (i128)1 * x){
                i128 X = (i128)1 * d * i, Y = y + (i128)1 * (d * i - x);
                i128 res = X * Y / ggcd2(X, Y);
                if(res < (i128)1 * ans){
                    ans = (int)res;
                }
            }
        }
        cout << ans << '\n';
    }
    return 0;
}
/*
神秘做法。
应该不会炸
吧
*/