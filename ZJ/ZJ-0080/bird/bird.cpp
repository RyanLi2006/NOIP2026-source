#include <bits/stdc++.h>
using namespace std;
const int P = 1000000007;
#define ll long long

map <vector <int>, bool> mp;
int n;


ll res = 0;

ll lg[5005];

// bool check(vector <int> a) {
//     for (int i = 0; i < n; i++) {
//         if (i + 1 == a[i])continue;
//         if (!a[i])continue;
//         int now = a[i];
//         while (now) {
//             if (now == i + 1) {
//                 // cout << now << " ";
//                 return 1;
//             }
//             if (now == a[now - 1])break;
//             now = a[now - 1];
//         }
//         if (!now) {
//             return 1;
//         }
//     }
//     return 0;
// }

void dfs(vector <int> a) {
    if (mp[a])return;
    mp[a] = 1;
    ll S = 1;
    for (int i = 0; i < n; i++) {
        S = (1ll * S * lg[a[i]]) % P;
    }
    (res += S) %= P;
    // for (int i = 0; i < n; i++) {
    //     cout << a[i] << " ";
    // }
    // cout << endl;
    // if (check(a)) {
    //     cout << "wtf\n";exit(0);
    // }
    for (int i = 0; i < n; i++) {
        for (int l = 0; l <= i; l++) {
            for (int r = i; r < n; r++) {
                vector <int> now = a;
                for (int t = l; t <= r; t++) {
                    a[t] = i + 1;
                }
                dfs(a);
                a = now;
            }
        }
    }
    return;
}

void dfs2(vector <int> a) {
    if ((int)a.size() == n) {
        if (!mp[a]) {
            for (auto i : a) {
                cout << i << "#";
            }
            cout << endl;
            // if (!check(a)) {
            //     cout << "wtf";
            //     exit(0);
            // }
        }
        return;
    }
    for (int i = 0; i <= n; i++) {
        a.push_back(i);
        dfs2(a);
        a.pop_back();
    }
    return;
}

int dp[1 << 17], s[1 << 17];
signed main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int c, t;cin >> c >> t;
    while (t--) {
        int p;scanf("%d%d", &n, &p);
        lg[0] = 1;
        for (int i = 1; i <= n; i++) {
            lg[i] = (1ll * lg[i - 1] * p) % P;
        }
        vector <int> a(n, 0);
        for(int i = 0; i < n; i++) {
            scanf("%d", &a[i]);
        }
        // if (n <= 6) {
            res = 0;
            mp.clear();
            dfs(a);
            printf("%lld\n", res);
            continue;
        // }
        // s[0] = 1;
        // for (int i = 1; i < (1 << n); i++) {
        //     s[i] = 0;
        // }
        // for (int i = 0; i < (1 << n); i++) {
        //     int fir = 0;
        //     for (int j = n - 1; j >= 0; j--) {
        //         if (i & (1 << j)) {
        //             fir = j + 1;break;
        //         }
        //     }
        //     cout << i << ":" << s[i] << endl;
        //     for (int j = fir; j < n; j++) {
        //         if (i & (1 << j))continue;
        //         (s[i | (1 << j)] += (1ll * s[i] * lg[j + 1]) % P) %= P;
        //         cout << "to " <<  (i | (1 << j)) << " " << s[i] * lg[j + 1] << endl;
        //         for (int k = j - 1; k >= 0; k--) {
        //             if (!(i & (1 << k)))break;
        //             (s[i | (1 << j)] += (1ll * s[i] * lg[k + 1]) % P) %= P;
        //             cout << "to " << (i | (1 << j)) << " " << s[i] * lg[k + 1] << endl;
        //         }
        //         for (int k = j + 1; k < n; k++) {
        //             if (!(i & (1 << k)))break;
        //             (s[i | (1 << j)] += (1ll * s[i] * lg[k + 1]) % P) %= P;
        //             cout << "to " << (i | (1 << j)) << " "<< s[i] * lg[k + 1] << endl;
        //         }
        //     }
        // }
        // ll S = 0;
        // for (int i = 0; i < (1 << n); i++) {
        //     (S += s[i]) %= P;
        // }
        // printf("%lld\n", S);


    }
    return 0;
}