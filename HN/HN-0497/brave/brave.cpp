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
const int N = 6e5 + 5;
int C, T;
int n, q;
int a[N], x[N];
int val[N], sum[N];
signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    C = read();
    T = read();
    if(C == 15 || C == 16 || C == 17) {
        while(T--) {
            n = read();
            q = read();
            int tmp = 0;
            sum[0] = 0;
            for(int i = 1; i <= n; i++) {
                a[i] = read();
                if(sum[i - 1] + tmp < a[i])
                    tmp = a[i] - sum[i - 1];
                val[i] = tmp;
                sum[i] = sum[i - 1] + a[i];
            }
            for(int i = 1; i <= n; i++)
                x[i] = read();
            while(q--) {
                int b, y, R;
                b = read();
                y = read();
                R = read();
                int ans1 = upper_bound(val + 1, val + n + 1, b) - val - 1;
                int ans2 = upper_bound(x + 1, x + n + 1, R + y) - x - 1;
                cout << b + sum[min(ans1, ans2)] << " ";
            }
            cout << "\n";
        }
        return 0;
    }
    while(T--) {
        n = read();
        q = read();
        for(int i = 1; i <= n; i++)
            a[i] = read();
        for(int i = 1; i <= n; i++)
            x[i] = read();
        while(q--) {
            int b, y, R;
            b = read();
            y = read();
            R = read();
            int r = upper_bound(x + 1, x + n + 1, y) - x;
            int l = r - 1;
            int f = 1;
            while(R) {
                if(b < a[l] && b < a[r])
                    break;
                if(f) {
                    if(r > n)
                        break;
                    int tim = x[r] - y;
                    if(tim > R)
                        break;
                    R -= tim;
                    y = x[r];
                    if(b >= a[r]) {
                        b += a[r];
                        r++;
                    }
                    else
                        f = 0;
                }
                else {
                    if(l < 1)
                        break;
                    int tim = y - x[l];
                    if(tim > R)
                        break;
                    R -= tim;
                    y = x[l];
                    if(b >= a[l]) {
                        b += a[l];
                        l--;
                    }
                    else
                        f = 1;
                }
            }
            cout << b << " ";
        }
        putchar('\n');
    }
    return 0;
}
