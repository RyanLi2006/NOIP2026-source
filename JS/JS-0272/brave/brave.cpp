#include <cstring>
#include <iostream>
#include <algorithm>
#include <cstdio>
#include <vector>
#include <set>
#include <functional>
#include <ctime>

namespace std {
    class Read {
        public:
        template<typename T>
        inline Read & operator >> (T & x) {
            T sum = 0, opt = 1;
            char ch = getchar();
            while(!isdigit(ch)) opt = (ch == '-') ? -1 : 1, ch = getchar();
            while( isdigit(ch)) sum = (sum << 1) + (sum << 3) + (ch ^ 48), ch = getchar();
            x = sum * opt; return *this;
        }
    };
}
#define int long long
#define all(a) a.begin(), a.end()
#define endl "\n"
#define IO(x) freopen(x ".in", "r", stdin), freopen(x ".out", "w", stdout);

using namespace std; Read fin;

const int INF = 0x3f3f3f3f3f3f3f3f;

void solve();
void solve1517();
void solve1012();

signed main() {
    #ifndef ONLINE_JUDGE
    IO("brave");
    #endif

    int c, T; fin >> c >> T;

    while(T -- ) {
        if (c <= 9)
            solve();
        else if (c >= 15 and c <= 17)
            solve1517();
        else if (c <= 12 and c >= 10)
            solve1012();
    }

    // cout << clock() * 1.0 / CLOCKS_PER_SEC << endl;
}

using PII = pair<int, int> ;

void solve() {
    int n, q; fin >> n >> q;

    vector<int> arr(n + 1), pos(n + 1);

    for (int i = 1; i <= n; i ++ )
        fin >> arr[i];
    for (int i = 1; i <= n; i ++ )
        fin >> pos[i];

    set<PII> st;

    for (int i = 1; i <= n; i ++ ) {
        st.insert({pos[i], arr[i]});
    }

    while(q -- ) {
        int b, cur_pos, R; fin >> b >> cur_pos >> R;
        int dir = 1;  // dir = 1[right] / -1[left]

        int l, r; l = r = cur_pos;
        // int opt = 10;
        int cnt = 0;

        while(R > 0) {
            // cout << l << " " << r << " " << cur_pos << " " << dir << endl;
            // opt -- ;
            // if (opt == 0) {
            //     cout << "Nope" << endl;
            //     break;
            // }
            if (~dir) {
                int t = lower_bound(1 + all(pos), r + 1) - pos.begin();
                if (t == n + 1) break;
                int nb = arr[t], new_pos = pos[t];
                if (R >= abs(new_pos - cur_pos)) {
                    R -= abs(new_pos - cur_pos);
                    if (b >= nb) b += nb, r = new_pos, cnt = 0;
                    else dir = -dir, cnt ++ ;
                    cur_pos = new_pos;
                } else R = 0;
            } else {
                auto t = lower_bound(1 + all(pos), l) - pos.begin() - 1;
                if (t == 0) break;
                int nb = arr[t], new_pos = pos[t];
                if (R >= abs(new_pos - cur_pos)) {
                    R -= abs(new_pos - cur_pos);
                    if (b >= nb) b += nb, l = new_pos, cnt = 0;
                    else dir = -dir, cnt ++ ;
                    cur_pos = new_pos;
                } else R = 0;
            }

            if (cnt >= 4) {
                break;
            }
        }

        // cout << "res: " << b << endl;
        cout << b << " ";
    }
    cout << endl;
}

void solve1517() {
    int n, q; fin >> n >> q;

    vector<int> arr(n + 1), pos(n + 1);

    for (int i = 1; i <= n; i ++ )
        fin >> arr[i];
    for (int i = 1; i <= n; i ++ )
        cin >> pos[i];

    vector<int> pre(n + 1);
    vector<int> maxx(n + 1);

    for (int i = 1; i <= n; i ++ )
        pre[i] = pre[i - 1] + arr[i];
    for (int i = 1; i <= n; i ++ )
        maxx[i] = max(maxx[i - 1], arr[i]);
    
    while(q -- ) {
        int b, cur_pos, R; cin >> b >> cur_pos >> R;
        pos[0] = cur_pos;

        int p = 0;
        while(true) {
            int l = 0, r = n - p, best = 0;

            while(l <= r) {
                int mid = l + r >> 1;
                // cout << l << " " << mid << " " << r << " " << pos[p + mid] - cur_pos << endl;
                if (pos[p + mid] - cur_pos > R) {
                    r = mid - 1;
                } else if (maxx[p + mid] > b) {
                    r = mid - 1;
                } else if (maxx[p + mid] <= b) {
                    l = mid + 1; best = mid;
                }
            }

            // cout << best << endl;
            if (best != 0) {
                b += pre[best] - pre[p];
                p += best;
            } else {
                break;
            }

        }

        // cout << "res: " << b << endl;
        cout << b << " ";
    }
    cout << endl;
}


void solve1012() {
    int n, q; fin >> n >> q;

    vector<int> arr(n + 1), pos(n + 1);

    for (int i = 1; i <= n; i ++ )
        fin >> arr[i];
    for (int i = 1; i <= n; i ++ )
        fin >> pos[i];
    vector<int> pre(n + 1);

    for (int i = 1; i <= n; i ++ )
        pre[i] = pre[i - 1] + arr[i];
    set<PII> st;

    for (int i = 1; i <= n; i ++ ) {
        st.insert({pos[i], arr[i]});
    }

    while(q -- ) {
        int b, cur_pos, R; fin >> b >> cur_pos >> R;
        int dir = 1;  // dir = 1[right] / -1[left]

        int l, r; l = r = cur_pos;
        // int opt = 10;
        int cnt = 0;

        while(R > 0) {
            // cout << l << " " << r << " " << cur_pos << " " << dir << endl;
            // opt -- ;
            // if (opt == 0) {
            //     cout << "Nope" << endl;
            //     break;
            // }
            if (b >= 30) {
                if (~dir) {
                    int t = lower_bound(1 + all(pos), r + 1) - pos.begin();
                    if (t == n + 1) break;

                    int ll = 0, rr = n - t, best = 0;

                    while(ll <= rr) {
                        int mid = ll + rr >> 1;
                        if (t + mid > n) rr = mid - 1;
                        else if (pos[t + mid] - cur_pos > R) rr = mid - 1;
                        else ll = mid + 1, best = mid;
                    }

                    cout << b + pre[best + t] - pre[t - 1] << " ";
                    break;
                } else {
                    auto t = lower_bound(1 + all(pos), l) - pos.begin() - 1;
                    if (t == 0) break;
                    
                    int ll = 0, rr = n - t, best = 0;

                    while(ll <= rr) {
                        int mid = ll + rr >> 1;
                        if (t - best <= 0) rr = mid - 1;
                        else if (pos[t - best] - cur_pos > R) rr = mid - 1;
                        else ll = mid + 1, best = mid;
                    }
                    cout << b + pre[t] - pre[t - best - 1] << " ";
                    break;
                }
            } else {
                if (~dir) {
                    int t = lower_bound(1 + all(pos), r + 1) - pos.begin();
                    if (t == n + 1) break;
                    int nb = arr[t], new_pos = pos[t];
                    if (R >= abs(new_pos - cur_pos)) {
                        R -= abs(new_pos - cur_pos);
                        if (b >= nb) b += nb, r = new_pos, cnt = 0;
                        else dir = -dir, cnt ++ ;
                        cur_pos = new_pos;
                    } else R = 0;
                } else {
                    auto t = lower_bound(1 + all(pos), l) - pos.begin() - 1;
                    if (t == 0) break;
                    int nb = arr[t], new_pos = pos[t];
                    if (R >= abs(new_pos - cur_pos)) {
                        R -= abs(new_pos - cur_pos);
                        if (b >= nb) b += nb, l = new_pos, cnt = 0;
                        else dir = -dir, cnt ++ ;
                        cur_pos = new_pos;
                    } else R = 0;
                }

                if (cnt >= 4) {
                    break;
                }
            }
        }

        // cout << "res: " << b << endl;
        cout << b << " ";
    }
    cout << endl;
}