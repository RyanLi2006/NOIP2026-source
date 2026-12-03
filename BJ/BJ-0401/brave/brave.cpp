#include <bits/stdc++.h>
using namespace std;

const int MAXN = 5e5 + 5;

vector<pair<int, int>> a;
int c, t, n, q;

int fl[MAXN], fr[MAXN];

int find_l(int x) {
    return fl[x] == x ? x : fl[x] = find_l(fl[x]);
}

int find_r(int x) {
    return fr[x] == x ? x : fr[x] = find_l(fr[x]);
}

int find(int x) {
    int l = 0, r = n - 1, pos = 0;
    while (l <= r) {
        int mid = (l + r) >> 1;
        if (a[mid].first < x) {
            l = mid + 1;
            pos = l;
        } else {
            r = mid - 1;
        }
    }
    return pos;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    cin >> c >> t;
    while (t--) {
        cin >> n >> q;
        a.resize(n);

        for (int i = 0; i < n + 5; ++i) {
            fl[i] = i;
            fr[i] = i;
        }

        vector<pair<int, int>> aa(n);
        for (int i = 0; i < n; ++i) {
            cin >> aa[i].second;
        }
        for (int i = 0; i < n; ++i) {
            cin >> aa[i].first;
        }

        for (int i = 0; i < q; ++i) {
            for (int j = 0; j < n; ++j) {
                a[j].first = aa[j].first;
                a[j].second = aa[j].second;
            }
            for (int j = 0; j < n + 5; ++j) {
                fl[j] = j;
                fr[j] = j;
            }
            long long b, y, r;
            cin >> b >> y >> r;
            int op = 1;
            int pos = find(y);

            for (int j = 0; j < n + 10; ++j) {
                if (r <= 0) {
                    break;
                }
                if (op == 1) {
                    if (pos >= n) {
                        break;
                    }
                    pos = find_r(pos);
                    int cost = a[pos].first - y;
                    if (pos >= n || cost > r) {
                        break;
                    }

                    r -= cost;
                    y = a[pos].first;

                    if (a[pos].second <= b) {
                        b += a[pos].second;
                        a[pos].second = 0;
                        if (pos + 1 < n) {
                            fr[pos] = pos + 1;
                        }
                        if (pos - 1 >= 0) {
                            fl[pos] = pos - 1;
                        }
                    } else {
                        op = -1;
                    }

                } else {
                    if (--pos < 0) {
                        break;
                    }
                    pos = find_l(pos);
                    int cost = y - a[pos].first;
                    if (pos < 0 || cost > r) {
                        break;
                    }

                    r -= cost;
                    y = a[pos].first;

                    if (a[pos].second <= b) {
                        b += a[pos].second;
                        a[pos].second = 0;
                        if (pos + 1 < n) {
                            fr[pos] = pos + 1;
                        }
                        if (pos - 1 >= 0) {
                            fl[pos] = pos - 1;
                        }
                    } else {
                        op = 1;
                    }
                }
            }
            cout << b << ' ';
        }
        cout << '\n';
    }
    
    return 0;
}