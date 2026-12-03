#include <bits/stdc++.h>
#define int long long
using namespace std;

const int M = 20;
const int N = 5e5 + 5;
int T, n, Q, b, y, rem, cid, a[N], x[N], pre[N], suf[N];

namespace ST {
    int lg[N], st[M][N], ST[M][N];

    inline void init() {
        for(int i = 2 ; i <= n ; ++ i)
            lg[i] = lg[i >> 1] + 1;

        for(int i = 1 ; i <= n ; ++ i) {
            st[0][i] = a[i] - pre[i - 1];
            ST[0][i] = a[i] - suf[i + 1];
        }

        // for(int i = 1 ; i <= n ; ++ i)
        //     cerr << st[0][i] << ' ';
        // cerr << '\n';

        for(int i = 1 ; i <= lg[n] ; ++ i) {
            for(int j = 1 ; j + (1 << i) - 1 <= n ; ++ j) {
                st[i][j] = max(st[i - 1][j], st[i - 1][j + (1 << (i - 1))]);
                ST[i][j] = max(ST[i - 1][j], ST[i - 1][j + (1 << (i - 1))]);
            }
        }

        return ;
    }

    inline int query(int l, int r) {
        int k = lg[r - l + 1];
        return max(st[k][l], st[k][r - (1 << k) + 1]);
    }

    inline int Query(int l, int r) {
        int k = lg[r - l + 1];
        return max(ST[k][l], ST[k][r - (1 << k) + 1]);
    }
}

using namespace ST;

signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    ios_base :: sync_with_stdio(NULL);
    cin.tie(nullptr);
    cout.tie(nullptr);

    cin >> cid >> T;

    for(int id = 1 ; id <= T ; ++ id) {
        cin >> n >> Q;
        for(int i = 1 ; i <= n ; ++ i)
            cin >> a[i], pre[i] = pre[i - 1] + a[i];
        for(int i = 1 ; i <= n ; ++ i)
            cin >> x[i], x[i] += (1e9 + 1);
        
        x[0] = x[1];
        x[n + 1] = x[n];

        suf[n + 1] = 0;

        for(int i = n ; i ; -- i)
            suf[i] = suf[i + 1] + a[i];

        init();

        for(int i = 1 ; i <= Q ; ++ i) {
            cin >> b >> y >> rem;

            y += (1e9 + 1);

            bool now = true;
            int L = 1e18, R = 0, cnt = 0, sum = 0;

            while(true) {
                if(cnt == 2 || sum == 2) break ;

                if(now) {
                    int pos = upper_bound(x + 1, x + 1 + n, y) - x - 1;
                    
                    int l = pos + 1, r = n, mid = 0, res = 0;

                    while(l <= r) {
                        mid = (l + r) >> 1;

                        if(b - pre[pos] >= query(pos + 1, mid)) l = mid + 1, res = mid;
                        else r = mid - 1;
                    }

                    // cerr << b - pre[pos] << ' ' << query(pos + 1, n) << '\n';
                    // if(b - pre[pos] >= query(pos + 1, n)) cerr << "asdasd";

                    // if(i == 1) cerr << "res1:" << y << ' ' << b << ' ' << pos << ' ' << res << ' ' << rem << '\n';

                    if(res == 0) {
                        now ^= 1;
                        rem -= (x[pos + 1] - y);
                        y = x[pos + 1];
                        ++ cnt;
                        if(rem <= 0) break ;
                    }
                    else if(x[res + 1] - y <= rem) {
                        cnt = 0;
                        now ^= 1;
                        rem -= (x[res + 1] - y);
                        y = x[res + 1];
                        b += max(0ll, pre[res] - pre[max(R, pos)]);
                        if(max(0ll, pre[res] - pre[max(R, pos)]) == 0) ++ sum;
                        else sum = 0;
                        R = max(R, res);
                        L = min(L, pos);

                        // cerr << n << ' ' << res << ' ' << "asd\n";

                        if(res == n) {
                            // cerr << "asdasd";
                            break ;
                        }
                    }
                    else {
                        l = pos + 1, r = n, mid = 0, res = 0;

                        while(l <= r) {
                            mid = (l + r) >> 1;

                            if(x[mid] - y <= rem) l = mid + 1, res = mid;
                            else r = mid - 1;
                        }

                        // if(i == 1) cerr << pos << ' ' << res << '\n';

                        b += max(0ll, pre[res] - pre[max(R, pos)]);

                        break ;
                    }
                }
                else {
                    int pos = lower_bound(x + 1, x + 1 + n, y) - x;

                    int l = 1, r = pos - 1, mid = 0, res = 0;

                    while(l <= r) {
                        mid = (l + r) >> 1;

                        if(b - suf[pos] >= Query(mid, pos - 1)) r = mid - 1, res = mid;
                        else l = mid + 1;
                    }

                    // if(i == 1) cerr << "res2:" << pos << ' ' << rem << ' ' << b << ' ' << res << '\n';

                    if(res == 0) {
                        ++ cnt;
                        now ^= 1;
                        rem -= (y - x[pos - 1]);
                        y = x[pos - 1];
                        if(rem <= 0) break ;
                    }
                    else if(y - x[res - 1] <= rem) {
                        cnt = 0;
                        now ^= 1;
                        rem -= (y - x[res - 1]);
                        y = x[res - 1];
                        b += max(0ll, suf[res] - suf[min(L, pos)]);
                        if(max(0ll, pre[res] - pre[max(R, pos)]) == 0) ++ sum;
                        else sum = 0;
                        // b += max(0ll, pre[min(L - 1, pos - 1)] - pre[res - 1]);
                        L = min(L, res);
                        R = max(R, pos);

                        if(res == 1) break ;
                    }
                    else {
                        l = 1, r = pos - 1, mid = 0, res = 0;

                        while(l <= r) {
                            mid = (l + r) >> 1;

                            if(y - x[mid] <= rem) r = mid - 1, res = mid;
                            else l = mid + 1;
                        }

                        b += max(0ll, suf[res] - suf[min(L, pos)]);
                        // b += max(0ll, pre[min(L - 1, pos - 1)] - pre[max(0ll, res - 1)]);

                        break ;
                    }
                }
            }

            cout << b << ' ';
        }

        cout << '\n';

        b = y = rem = 0;
        for(int i = 1 ; i <= n ; ++ i)
            a[i] = x[i] = pre[i] = suf[i] = 0;
    }

    return 0;
}