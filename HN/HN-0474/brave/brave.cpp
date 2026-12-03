#include <bits/stdc++.h>
#define int long long

using namespace std;

const int N = 5e5 + 5;

int Case, T, n, q, a[N], x[N], sum[N], Cnt;

int Get_Id (int X) {
    int l = 0, r = n + 1;
    while (l + 1 < r) {
        int Mid = l + r >> 1;
        if (x[Mid] >= X) {
            r = Mid;
        } else {
            l = Mid;
        }
    }
    return r;
}

void Solve () {
    cin >> n >> q;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        sum[i] = sum[i - 1] + a[i];
    }
    for (int i = 1; i <= n; i++) {
        cin >> x[i];
    }
    while (q--) {
        int b, Y, Time;
        cin >> b >> Y >> Time;
        int Now = Get_Id (Y), Now_x = Y, from = Now, Use = 0, lst_r = Now - 1, lst_l = Now, Now_b = b, cnt = 0, flag = 0;
        bool f = 0;
        while (Use < Time) {
            if (!f) {
                if (Now < lst_r) {
                    Use += x[lst_r] - Now_x;
                    Now = lst_r;
                    Now_x = x[lst_r];
                    if (Use >= Time) {
                        break;
                    }
                }
                if (lst_r >= n) {
                    break;
                }
                flag = 1;
                for (int i = lst_r + 1; i <= n; i++) {
                    if (Now_b >= a[i]) {
                        Use += x[i] - Now_x;
                        Now_x = x[i];
                        if (Use > Time) {
                            cnt = 2;
                            break;
                        }
                        Now_b += a[i];
                        lst_r = i;
                        Now = i;
                        cnt = 0;
                        flag = 0;
                    } else {
                        Use += x[i] - Now_x;
                        Now_x = x[i];
                        Now = i;
                        break;
                    }
                }
                if (flag == 1) cnt++;
                if (cnt >= 2 || lst_r == n) {
                    break;
                }
                f ^= 1;
            } else {
                if (Now > lst_l) {
                    Use += Now_x - x[lst_l];
                    Now = lst_l;
                    Now_x = x[lst_l];
                    if (Use >= Time) {
                        break;
                    }
                }
                if (lst_l <= 1) {
                    break;
                }
                flag = 1;
                for (int i = lst_l - 1; i >= 1; i--) {
                    if (Now_b >= a[i]) {
                        Use += Now_x - x[i];
                        Now_x = x[i];
                        if (Use > Time) {
                            cnt = 2;
                            break;
                        }
                        Now_b += a[i];
                        lst_l = i;
                        Now = i;
                        cnt = 0;
                        flag = 0;
                    } else {
                        Use += Now_x - x[i];
                        Now_x = x[i];
                        Now = i;
                        break;
                    }
                }
                if (flag == 1) cnt++;
                if (cnt >= 2 || lst_l == 1) {
                    break;
                }
                f ^= 1;
            }
        }
        cout << Now_b << " ";
    }
    cout << '\n';
}

signed main () {
    freopen ("brave.in", "r", stdin);
    freopen ("brave.out", "w", stdout);
    ios::sync_with_stdio (false);
    cin.tie (0), cout.tie (0);
    cin >> Case >> T;
    while (T--) {
        Cnt++;
        Solve ();
    }
    return 0;
}
/*
g++ -std=c++14 A.cpp -o A -g -Wall -Wextra -Wshadow -fsanitize=address,undefined
./A
cd~/home
diff --strip-trailing-cr --ignore-trailing-space

Key: big#Surprise@26
*/
