#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5010;
const int mod = 1e9 + 7;

int c, t;
int n, p, cnt, num, ans;
int a[N];

int mode(int x) {
    return x % mod % mod % mod % mod % mod;
}

int pwd (int x, int y) {
    int cnt = x;
    for (int i = 1; i <= y; i++) {
        cnt *= x;
    }
    return cnt;
}

signed main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> c >> t;
    while (t--) {
        cin >> n >> p;
        num = 0;
        ans = 0;
        cnt = 0;
        for (int i = 1; i <= n; i++) {
            cin >> a[i];
        }
        for (int i = 1; i <= n; i++) {
            for (int l = 1; l <= i; l++) {
                for (int r = i; r <= n; r++) {
                    num++;
                    cnt = 0;
                    for (int j = 1; j < l; j++) {
                        //cout << a[j] << " ";
                        cnt += a[j];
                    }
                    for (int j = l; j <= r; j++) {
                        //cout << i << " ";
                        cnt += i;
                    }
                    for (int j = r + 1; j <= n; j++) {
                        //cout << a[j] << " ";
                        cnt += a[j];
                    }
                    //cout << "\n";
                    ans += mode(pwd(p, cnt));
                    ans = mode(ans);
                }
            }
        }
        //cout << "cnt: num: " << cnt << " " << num << "\n";
        //cout << "ans: " << ans << "\n";
        cout << ans << "\n";
    }
    return 0;
}
