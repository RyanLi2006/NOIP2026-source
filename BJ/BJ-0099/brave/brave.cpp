#include <bits/stdc++.h>

using namespace std;
using i64 = long long;

constexpr i64 INF = 0x3f3f3f3f3f3f3f3f;

int n, q;
vector<int> a, x;

// C
struct Solver1 {
    void main()
    {
        vector<i64> need(n), sum(n);
        for (int i = 0; i < n; ++i) {
            if (i > 0)
                sum[i] = sum[i - 1];
            need[i] = a[i] - sum[i];
            if (i > 0)
                need[i] = max(need[i], need[i - 1]);
            sum[i] += a[i];
        }

        while (q-- > 0) {
            int y;
            i64 b, r;
            cin >> b >> y >> r;

            int lo = 0, hi = upper_bound(x.begin(), x.end(), y + r) - x.begin();
            if (lo == hi--) {
                cout << b << ' ';
                continue;
            }

            int idx = -1;
            while (lo <= hi) {
                int mid = (lo + hi) >> 1;
                if (b >= need[mid]) {
                    idx = mid;
                    lo = mid + 1;
                } else
                    hi = mid - 1;
            }

            if (idx >= 0)
                b += sum[idx];

            cout << b << ' ';
        }
    }
};

// A
struct Solver2 {
    void main()
    {
        vector<int> edits, orig = a;
        while (q-- > 0) {
            int y, r;
            i64 b;
            cin >> b >> y >> r;

            int hd = 1, idx = lower_bound(x.begin(), x.end(), y) - x.begin();
            if (idx == n) {
                cout << b << ' ';
                continue;
            }

            for (; r > 0; --r) {
                y += hd;
                if (hd == 1) {
                    while (idx < n && x[idx] < y)
                        ++idx;
                    if (idx == n)
                        break;
                } else {
                    while (idx >= 0 && x[idx] > y)
                        --idx;
                    if (idx < 0)
                        break;
                }

                if (x[idx] != y)
                    continue;

                if (b >= a[idx]) {
                    b += a[idx];
                    if (a[idx] != 0) {
                        a[idx] = 0;
                        edits.push_back(idx);
                    }
                } else
                    hd = -hd;
            }

            cout << b << ' ';

            while (!edits.empty()) {
                idx = edits.back();
                a[idx] = orig[idx];
                edits.pop_back();
            }
        }
    }
};

// B
struct Solver3 {
    void main()
    {
        set<pair<int, int>> mobs;
        vector<i64> sum(n);
        for (int i = 0; i < n; ++i) {
            sum[i] = (i > 0 ? sum[i - 1] : 0) + a[i];
            mobs.emplace(x[i], a[i]);
        }

        auto trapped = [&](int pos, i64 atk, int hd) {
            auto itr = mobs.lower_bound({ pos, -1 });
            bool ok = true;
            if (hd == 1) {
                if (itr == mobs.end())
                    ok = false;
                else
                    ++itr;
            }
            return (ok || itr == mobs.end() || itr->second > atk) && (itr == mobs.begin() || (--itr)->second > atk);
        };

        set<pair<int, int>> del;

        auto jump = [&](int& pos, int& hd, i64& atk, i64& dist) {
            auto itr = mobs.lower_bound({ pos, -1 });
            if (hd == 1) {
                if (itr == mobs.end())
                    return false;
                if (itr->first == pos) {
                    ++itr;
                    if (itr == mobs.end())
                        return false;
                }
                if (itr->first > pos + dist) {
                    pos += dist;
                    dist = 0;
                    return false;
                }
                dist -= itr->first - pos;
            } else {
                if (itr == mobs.begin())
                    return false;
                --itr;
                if (itr->first < pos - dist) {
                    pos -= dist;
                    dist = 0;
                    return false;
                }
                dist -= pos - itr->first;
            }

            pos = itr->first;
            if (atk >= itr->second) {
                atk += itr->second;
                del.insert(*itr);
                mobs.erase(itr);
            } else
                hd = -hd;

            return true;
        };

        int mx = *max_element(a.begin(), a.end());
        while (q-- > 0) {
            int y;
            i64 b, r;
            cin >> b >> y >> r;

            int hd = 1;
            bool done = false;
            while (b < mx) {
                if (mobs.empty() || trapped(y, b, hd) || !jump(y, hd, b, r)) {
                    done = true;
                    break;
                }
            }

            if (done) {
                while (!del.empty()) {
                    mobs.insert(*del.begin());
                    del.erase(del.begin());
                }
                cout << b << ' ';
                continue;
            }

            if (hd == 1) {
                int lo = upper_bound(x.begin(), x.end(), del.empty() ? y - 1 : del.rbegin()->first) - x.begin();
                if (lo == n) {
                    while (!del.empty()) {
                        mobs.insert(*del.begin());
                        del.erase(del.begin());
                    }
                    cout << b << ' ';
                    continue;
                }

                int hi = upper_bound(x.begin(), x.end(), y + r) - x.begin() - 1;
                if (lo > hi) {
                    while (!del.empty()) {
                        mobs.insert(*del.begin());
                        del.erase(del.begin());
                    }
                    cout << b << ' ';
                    continue;
                }

                b += sum[hi] - (lo > 0 ? sum[lo - 1] : 0);
            } else {
                int lo = lower_bound(x.begin(), x.end(), y - r) - x.begin();
                if (lo == n) {
                    while (!del.empty()) {
                        mobs.insert(*del.begin());
                        del.erase(del.begin());
                    }
                    cout << b << ' ';
                    continue;
                }

                int hi = lower_bound(x.begin(), x.end(), del.empty() ? y + 1 : del.begin()->first) - x.begin() - 1;
                if (lo > hi) {
                    while (!del.empty()) {
                        mobs.insert(*del.begin());
                        del.erase(del.begin());
                    }
                    cout << b << ' ';
                    continue;
                }

                b += sum[hi] - (lo > 0 ? sum[lo - 1] : 0);
            }

            cout << b << ' ';
            while (!del.empty()) {
                mobs.insert(*del.begin());
                del.erase(del.begin());
            }
        }
    }
};

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    int c, t;
    cin >> c >> t;

    while (t-- > 0) {
        cin >> n >> q;

        a.resize(n);
        for (int& y : a)
            cin >> y;

        x.resize(n);
        for (int& y : x)
            cin >> y;

        if (15 <= c && c <= 17)
            Solver1().main();
        else if (c == 1 || c == 2 || (4 <= c && c <= 6))
            Solver2().main();
        else
            Solver3().main();

        cout << '\n';
    }

    cout << flush;
    return 0;
}