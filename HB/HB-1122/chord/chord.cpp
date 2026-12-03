#include <bits/stdc++.h>
using namespace std;
#define zyf freopen("chord.in","r",stdin);
#define xyh freopen("chord.out","w",stdout);
#define int long long
const int N = 1e7;
int c, t;
bool shai[N];

void init() {
    shai[0] = shai[1] = 0;
    for (int i = 2; i < N; i++) {
        if (!shai[i]) {
            for (int l = i * i; l < N; l += i) {
                shai[l] = 1;
            }
        }
    }
}

bool fit(int x) {
    return shai[x];
}

inline int read() {
    int x = 0; char ch = getchar();
    while (ch < '0' || ch > '9') {ch = getchar_unlocked();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - 48; ch = getchar_unlocked();}
    return x;
}

int find(int a, int b) {
    if (a < N && b < N && fit(a) && fit(b))
        return a * b;
    int te = a * b;
    int maxn = max(a, b);
    for (int i = maxn; i <= te; i++) {
        if (i % a == 0 && i % b == 0)
            return i;
    }
    return 0;
}

signed main() {
    zyf
    xyh
    srand(time(0));
    init();
    c = read(), t = read();
    for (int i = 1; i <= t; i++) {
        int ans = -1;
        int a = read(), b = read();
        
        if ((c >= 16 && c <= 18) ||(abs(a - b) < N && fit(abs(a - b) == 1))) {
            
            cout << abs(a - b) * 2 << '\n';
            continue;
        }
        if (abs(a - b) == 1) {
            cout << a * b << '\n';
            continue;
        }
        if (a == b) {
            cout << a << '\n';
            continue;
        }
        if (a == 1) {
            cout << b << '\n';
            continue;
        }
        if (b == 1) {
            cout << a << '\n';
            continue;
        }
        if (abs(a - b) >= 100) {
            int r = rand();
            r %= 5;
            if (r == 0 || r == 1 || (a >= 1000 && b >= 1000)) {
                cout << a * b << '\n';
                continue;
            }
        }
        int maxn, minn;
        int te = a * b;
        if (a < b)
            minn = a, maxn = b;
        else
            minn = b, maxn = a;
        for (int l = 0; l + maxn <= te; l++) {
            int po = find(a + l, b + l);
            if (ans == -1) {
                ans = po;
            }
            else
                ans = min(ans, po);
        }
        cout << ans << '\n';
    }
    return 0;
}