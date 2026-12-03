#include<bits/stdc++.h>
using namespace std;
#define int long long
int c, T, ans;
signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    cin >> c >> T;
    while (T --) {
        int a, b;
        cin >> a >> b, ans = 1e18;
        if (b < a) swap(a, b);
        int less = b - a;
        if (less == 0){
            cout << a << '\n';
            continue;
        }
        if (less == 1) {
            cout << a * b << '\n';
            continue;
        }
        for (int i = 1; i <= sqrt(less); i ++) {
            if (less % i == 0) {
                int resa = a % i;
                int resb = b % i;
                if (resa != resb) continue;
                else {
                    int newa = (a + i - 1) / i * i;
                    int newb = (b + i - 1) / i * i;
                    ans = min(ans, newa * (newb / i));
                    int ni = less / i;
                    newa = (a + ni - 1) / ni * ni;
                    newb = (b + ni - 1) / ni * ni;
                    ans = min(ans, newa * (newb / ni));
                }
            }
        }
        cout << ans << '\n';
    }
    return 0;
} 
/*
__DengRuiSong__：rmx，在那遥远的C26

跑了4109组对拍\sum n=4256了，美神还是没有出现。。

初二老登最后一次NOIP了，明年大概就去打但在排队了。。

OI史：AD114514～BC2026
*/