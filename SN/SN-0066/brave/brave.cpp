#include <bits/stdc++.h>

int main() {
    int c, t;
    std::cin >> c >> t;
    while (t--) {
        freopen("brave.in", "r", stdin);
        freopen("brave.out", "w", stdout);
        int n, q;
        std::cin >> n >> q;
        std::vector<int> na(n + 2), x(n + 2);
        na[0] = INT_MIN;
        x[0] = INT_MIN;
        x[n + 1] = INT_MAX;
        for (int i = 1; i <= n; i++) {
            std::cin >> na[i];
        }
        for (int i = 1; i <= n; i++) {
            std::cin >> x[i];
        }
        while (q--) {
            auto a = na;
            int b, y, r;
            std::cin >> b >> y >> r;
            int face = 1;
            int next = std::upper_bound(x.begin(), x.end(), y) - x.begin();
            for (;;) {
                if (face == 1) {
                    int dis = x[next] - y;
                    if (r >= dis) {
                        r -= dis;
                    } else {
                        break;
                    }
                    y += dis;
                    if (a[next] <= b) {
                        b += a[next];
                        a[next] = 0;
                        next++;
                        // printf("go right %d, atk=%d, pos=%d\n", dis, b, y);
                        y++;
                        r--;
                    } else {
                        face = -1;
                        // printf("go right %d, turn at %d\n", dis, y);
                        y--;
                        r--;
                        if (x[next - 1] == y) {
                            next--;
                        }
                    }
                } else if (face == -1) {
                    int prev = x[next] == y ? next : next - 1;
                    int dis = y - x[prev];
                    if (r >= dis) {
                        r -= dis;
                    } else {
                        break;
                    }
                    y -= dis;
                    if (a[prev] <= b) {
                        b += a[prev];
                        a[prev] = 0;
                        next = next == prev ? prev + 1 : next;
                        // printf("go left %d, atk=%d, pos=%d, next at %d, prev at %d\n", dis, b, y, x[next], x[prev]);
                        y--;
                        r--;
                    } else {
                        face = 1;
                        // printf("go left %d, turn at %d\n", dis, y);
                        y++;
                        r--;
                        if (x[next + 1] == y) {
                            next++;
                        }
                    }
                }
            }
            std::cout << b << ' ';
        }
        std::cout << '\n';
    }
}
