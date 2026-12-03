#include <bits/stdc++.h>

typedef long long ll;

const int N = 5e5 + 10;

ll x[N], a[N], sum[N], real1[N], real2[N], st1[N][21], st2[N][21];
int n, q, lg2[N];

void build() {
    for (int i = 1; i <= n; i++) {
        st1[i][0] = real1[i];
        st2[i][0] = real2[i];
    }

    for (int i = n; i; i--) {
        for (int j = 1; i + (1 << j) - 1 <= n; j++) {
            st1[i][j] = std::max(st1[i][j - 1], st1[i + (1 << (j - 1))][j - 1]);
            st2[i][j] = std::max(st2[i][j - 1], st2[i + (1 << (j - 1))][j - 1]);
        }
    }

    lg2[1] = 0;

    for (int i = 2; i <= n; i++) {
        lg2[i] = lg2[i >> 1] + 1;
    }
}

ll get_max1(int l, int r) {
    if (r < l) {
        return LLONG_MIN;
    }

    int num = lg2[r - l + 1];
    return std::max(st1[l][num], st1[r - (1 << num) + 1][num]);
}

ll get_max2(int l, int r) {
    if (r < l) {
        return LLONG_MIN;
    }

    int num = lg2[r - l + 1];
    return std::max(st2[l][num], st2[r - (1 << num) + 1][num]);
}

void calc() {
    ll b, y, t;
    std::cin >> b >> y >> t;
    int l = std::upper_bound(x + 1, x + n + 1, y) - x - 1;
    int r = l + 1;
    int lastl = l, lastr = r;

    while (true) {
        if (r > n || t < x[r] - y) {
            std::cout << b;
            return;
        }

        int lef = r, rig = n, newr = r - 1;

        while (lef <= rig) {
            int mid = (lef + rig) >> 1;

            if (get_max1(r, mid) + sum[r - 1] <= b) {
                newr = mid;
                lef = mid + 1;
            }
            else {
                rig = mid - 1;
            }
        }

        ++newr;

        if (newr <= n && x[newr] - y <= t) {
            t -= (x[newr] - y);
            b += (sum[newr - 1] - sum[r - 1]);
            r = newr;
            y = x[r];
        }
        else {
            int end = std::upper_bound(x + r, x + newr, y + t) - x - 1;
            b += (sum[end] - sum[r - 1]);
            std::cout << b;
            return;
        }

        if (l < 1 || t < y - x[l]) {
            std::cout << b;
            return;
        }

        lef = 1, rig = l;
        int newl = l + 1;

        while (lef <= rig) {
            int mid = (lef + rig) >> 1;

            if (get_max2(mid, l) + sum[n] - sum[l] <= b) {
                newl = mid;
                rig = mid - 1;
            }
            else {
                lef = mid + 1;
            }
        }

        --newl;
        
        if (newl > 0 && y - x[newl] <= t) {
            t -= (y - x[newl]);
            b += (sum[l] - sum[newl]);
            l = newl;
            y = x[l];
        }
        else {
            int end = std::lower_bound(x + newl + 1, x + l + 1, y - t) - x;
            b += (sum[l] - sum[end - 1]);
            std::cout << b;
            return;
        }

        if (lastl == l && lastr == r) {
            std::cout << b;
            return;
        }

        lastl = l;
        lastr = r;
    }
}

void solve() {
    std::cin >> n >> q;

    for (int i = 1; i <= n; i++) {
        std::cin >> a[i];
        sum[i] = sum[i - 1] + a[i];
        real1[i] = a[i] - sum[i - 1];
    }

    for (int i = 1; i <= n; i++) {
        std::cin >> x[i];
    }

    for (int i = n; i; i--) {
        real2[i] = a[i] - (sum[n] - sum[i]);
    }

    build();

    while (q--) {
        calc();

        if (q) {
            std::cout << ' ';
        }
    }

    std::cout << '\n';
}

FILE *IG;

int main() {
    IG = freopen("brave.in", "r", stdin);
    IG = freopen("brave.out", "w", stdout);

    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int c, t;
    std::cin >> c >> t;

    while (t--) {
        solve();
    }

    return 0;
}