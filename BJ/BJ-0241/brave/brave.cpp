#include <bits/stdc++.h>

#define FI
#define FO

int main() {
#define int long long
#ifdef FI
    std::ifstream fin("brave.in");
#else
#define fin std::cin
#endif
#ifdef FO
    std::ofstream fout("brave.out");
#else
#define fout std::cout
#endif
    // auto now = clock();
    int c, t;
    fin >> c >> t;
    while (t--) {
        int n, q;
        fin >> n >> q;
        int maxa = 0;
        std::vector<int> a(n + 1);
        std::vector<int> sum(n + 2);
        for (int i = 1; i <= n; ++i) {
            fin >> a.at(i);
            maxa = std::max(maxa, a.at(i));
            sum.at(i) = sum.at(i - 1) + a.at(i);
        }
        sum.at(n + 1) = sum.at(n);
        std::vector<int> p(n + 2);
        for (int i = 1; i <= n; ++i) {
            fin >> p.at(i);
            p.at(i) += 1e9;
        }
        p.at(n + 1) = 1e18;
        if (15 <= c && c <= 17) {
            std::vector<int> max(n + 1); // 从1开始，能打过第i只怪所需的最小初始攻击
            for (int i = 1; i <= n; ++i) {
                max.at(i) = std::max(max.at(i - 1), a.at(i) - sum.at(i - 1));
            }
            while (q--) {
                int b, y, r;
                fin >> b >> y >> r;
                y += 1e9;
                if (p.at(1) - y > r) {
                    fout << b << " ";
                    continue;
                }
                r -= p.at(1) - y;
                y = p.at(1);
                int left = 0, right = n;
                int ans = 0;
                while (left <= right) {
                    int mid = (left + right) >> 1;
                    if (b >= max.at(mid)) {
                        ans = mid;
                        left = mid + 1;
                    } else {
                        right = mid - 1;
                    }
                }
                left = 0, right = n + 1;
                int pos = 0;
                while (left <= right) {
                    int mid = (left + right) >> 1;
                    if (p.at(mid) - y <= r) {
                        left = mid + 1;
                        pos = mid;
                    } else {
                        right = mid - 1;
                    }
                }
                fout << b + sum.at(std::min(ans, pos)) << " ";
            }
            fout << "\n";
            continue;
        }
        // if (c <= 9) {
            while (q--) {
                int b, y, r;
                fin >> b >> y >> r;
                y += 1e9;
                int pos = 0;
                {
                    int aa = 0, bb = n;
                    while (aa <= bb) {
                        int mid = (aa + bb) >> 1;
                        if (p.at(mid) <= y) {
                            pos = mid;
                            aa = mid + 1;
                        } else {
                            bb = mid - 1;
                        }
                    }
                }
                // 初始在 [p_pos, p_{pos+1}] 之间
                int left = pos, right = pos + 1;
                int cur = 1;
                while ((cur == 1 || 1 <= left) && (cur == -1 || right <= n)) {
                    // fout << "[" << left << ", " << right << "]: " << b << ", " << r << "\n";
                    if (b >= maxa) {
                        if (cur == 1) {
                            if (p.at(right) - y > r) {
                                break;
                            }
                            r -= p.at(right) - y;
                            y = p.at(right);
                            int aa = right, bb = n + 1;
                            int ans = y;
                            while (aa <= bb) {
                                int mid = (aa + bb) >> 1;
                                if (p.at(mid) - y <= r) {
                                    aa = mid + 1;
                                    ans = mid;
                                } else {
                                    bb = mid - 1;
                                }
                            }
                            b += sum.at(ans) - sum.at(right - 1);
                        } else {
                            if (y - p.at(left) > r) {
                                break;
                            }
                            r -= y - p.at(left);
                            y = p.at(left);
                            int aa = 0, bb = left;
                            int ans = y;
                            while (aa <= bb) {
                                int mid = (aa + bb) >> 1;
                                if (y - p.at(mid) <= r) {
                                    bb = mid - 1;
                                    ans = mid;
                                } else {
                                    aa = mid + 1;
                                }
                            }
                            b += sum.at(left) - (ans == 0 ? 0 : sum.at(ans - 1));
                        }
                        break;
                    }
                    if (cur == 1) {
                        int c = p.at(right) - y;
                        if (c > r) {
                            break;
                        }
                        r -= c;
                        y = p.at(right);
                        if (a.at(right) <= b) {
                            b += a.at(right);
                            ++right;
                        } else {
                            cur = -1;
                        }
                    } else {
                        int c = y - p.at(left);
                        if (c > r) {
                            break;
                        }
                        r -= c;
                        y = p.at(left);
                        if (a.at(left) <= b) {
                            b += a.at(left);
                            --left;
                        } else {
                            cur = 1;
                        }
                    }
                    if (left >= right) {
                        std::cout << "???\n";
                        break;
                    }
                    if (1 <= left && left <= n && 1 <= right && right <= n) {
                        if (b < a.at(left) && b < a.at(right)) {
                            break;
                        }
                    }
                }
                fout << b << " ";
            }
            fout << "\n";
            continue;
        // }
    }
    // std::cout << clock() - now << "\n";
    return 0;
}
/*
0 1 6 6 1 2 1 1 1 1 -6 -4 -2 0 2 4 1000000000 -5 1 1000000000 -5 1 1000000000 -5 2 999999999 -5 1000 1000000000 -5 1000 1000000000 -5 1000

6 6
1 2 1 1 1 1
-6 -4 -2 0 2 4
1000000000 -5 1
1000000000 -5 1
1000000000 -5 2
999999999 -5 1000
1000000000 -5 1000
1000000000 -5 1000
*/