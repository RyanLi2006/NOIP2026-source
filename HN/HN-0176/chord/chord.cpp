#include <bits/stdc++.h>
using namespace std;
#define int long long
inline int lcd(int a, int b) {
    if(b > a)   swap(a, b);
    return (a % b) ? lcd(a % b, b) : b;
}
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    if(c <= 9) {
        while(t --) {
            int a, b;
            cin >> a >> b;
            int res = a * b / lcd(a, b);
            for(int i = 1; i <= a * b; i ++)
                res = min(res, (a + i) * (b + i) / lcd((a + i), (b + i)));
            cout << res << "\n";
        }
        return 0;
    }//45 Pts
    if(c >= 10 && c <= 12) {
        while(t --) {
            int a, b;
            cin >> a >> b;
            cout << a * b << "\n";
        }
        return 0;
    }//15 Pts
    if(c >= 13 && c <= 15) {
        while(t --) {
            int a, b;
            cin >> a >> b;
            if(a == b) {
                cout << a << "\n";
                continue;
            }
            if(b > a)   swap(a, b);
            int res = a * b / lcd(a, b);
            for(int i = 1; i <= a - b; i ++)
                res = min(res, (a + i) * (b + i) / lcd((a + i), (b + i)));
            cout << res << "\n";
        }
        return 0;
    }//15 Pts
    if(c >= 16 && c <= 18) {
        while(t --) {
            int a, b;
            cin >> a >> b;
            if(a < b) swap(a, b);
            int diff = a - b;
            if(!diff) {
                cout << a << "\n";
                continue;
            }
            if(diff == 1) {
                cout << a * b << "\n";
                continue;
            }
            int x = diff - (a % diff);
            int ans = (a + x) * (b + x) / lcd(a + x, b + x);
            cout << min(ans, a * b / lcd(a, b)) << "\n";
        }
        return 0;
    }//15 Pts  
    while(t --) {
        int a, b;
        cin >> a >> b;
        if(a == b) {
            cout << a << "\n";
            continue;
        }
        if(b > a)   swap(a, b);
        int res = a * b / lcd(a, b);
        for(int i = 1; i <= min(1000000ll, a - b); i ++)
            res = min(res, (a + i) * (b + i) / lcd((a + i), (b + i)));
        int diff = a - b;
        if(!diff) {
            cout << a << "\n";
            continue;
        }
        if(diff == 1) {
            cout << a * b << "\n";
            continue;
        }
        int x = diff - (a % diff);
        int ans = (a + x) * (b + x) / lcd(a + x, b + x);
        cout << min(min(ans, a * b / lcd(a, b)) ,res) << "\n";
    }
    return 0;
}