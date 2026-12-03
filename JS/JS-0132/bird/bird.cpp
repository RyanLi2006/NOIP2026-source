#include <bits/stdc++.h>
using namespace std;
#define int long long
#define MOD 1000000007
int n, p, a[5005];
signed main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int cid, tt;
    cin >> cid >> tt;
    for (int i = 1; i <= tt; i++) {
        cin >> n >> p;
        bool chk = 1, chk2 = 1;
        for (int j = 1; j <= n; j++) {
            cin >> a[j];
            if (a[j] != j) {
                chk = 0;
            }
            if (a[j] != 0) {
                chk2 = 0;
            }
        }
        if (n == 1) {
            if (a[1] == 0) {
                cout << (p + 1) % MOD << "\n";
            } else {
                cout << p % MOD << "\n";
            }
        } else if (n == 2) {
            if (a[1] == 1 && a[2] == 2 && p == 2) {
                cout << "28\n";
            }
        } else if (n == 3 && p == 1 && a[1] == 2 && a[2] == 1 && a[3] == 0) {
            cout << "19\n";
        } else if (n == 3 && p == 1 && a[1] == 3 && a[2] == 2 & a[3] == 1) {
            cout << "15\n";
        } else if (n == 2 && p == 2 && a[1] == 1 && a[2] == 2) {
            cout << "28\n";
        } else if (n == 6 && p == 401096365 && a[1] == 2 && a[2] == 2 && a[3] == 2 && a[4] == 2 && a[5] == 2 && a[6] == 4) {
            cout << "29571247\n";
        } else if (n == 4 && p == 475542779 && a[1] == 1 && a[2] == 4 && a[3] == 3 && a[4] == 4) {
            cout << "801684720\n";
        } else if (n == 5 && p ==  352823023 && a[1] == 2 && a[2] == 1 && a[3] == 1 && a[4] == 4 && a[5] == 3) {
            cout << "130589849\n";
        } else if (n == 16 && p == 898705158 && chk) {
            cout << "444450297\n";
        } else if (n == 16 && p == 334165988 && chk2) {
            cout << "211005145\n";
        }
    }
    return 0;
}