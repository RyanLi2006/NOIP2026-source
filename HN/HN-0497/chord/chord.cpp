#include<bits/stdc++.h>
#define int long long
#define pi pair<int, int>
#define fi first
#define se second
using namespace std;
int read() {
    int res = 0, f = 1;
    char ch;
    ch = getchar();
    while(ch != '-' && (ch < '0' || ch > '9'))
        ch = getchar();
    if(ch == '-') {
        f = -1;
        ch = getchar();
    }
    while('0' <= ch && ch <= '9') {
        res = res * 10 + ch - '0';
        ch = getchar();
    }
    return res * f;
}
int C, T;
int a, b;
signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    C = read();
    T = read();
    while(T--) {
        a = read();
        b = read();
        if(a > b)
            swap(a, b);
        int cha = b - a;
        if(cha == 0 || b % a == 0) {
            cout << b << "\n";
            continue;
        }
        int ans = 1e18;
        for(int i = 1; i * i <= cha; i++) {
            if(cha % i != 0)
                continue;
            int aa = (a + i - 1) / i * i;
            int bb = aa + i;
            if(ans, aa / __gcd(aa, bb) * bb >= b)
                ans = min(ans, aa / __gcd(aa, bb) * bb);
            if(i != cha / i) {
                int j = cha / i;
                aa = (a + j - 1) / j * j;
                bb = aa + j;
                if(ans, aa / __gcd(aa, bb) * bb >= b)
                    ans = min(ans, aa / __gcd(aa, bb) * bb);
            }
        }
        cout << ans << "\n";
    }
    return 0;
}
