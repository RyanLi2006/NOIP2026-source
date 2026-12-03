# include <algorithm>
# include <bitset>
# include <iostream>
# include <vector>

using std::cin;
using std::cout;
using std::vector;

typedef unsigned int ui;

constexpr ui mod = 1'000'000'007;
struct mi {
    ui val{0};
};

inline mi operator +(mi a, mi b) {
    a.val += b.val;
    if (a.val >= mod) {
        a.val -= mod;
    }
    return a;
}

inline mi operator *(mi a, mi b) {
    return mi{ui(1ull * a.val * b.val % mod)};
}

inline mi & operator +=(mi &a, mi b) {
    return a = a + b;
}

inline mi & operator *=(mi &a, mi b) {
    return a = a * b;
}

mi power[11];
int ini[11];
int arr[11];
std::bitset<11> todo;
mi ans;
int n;
void solve(int i) {
    if (i == n) {
        for (int j = 0; j < n; ++j) {
            if (ini[j] >= 0 && arr[j] < 0) {
                return;
            }
        }

        todo.reset();
        for (int j = 0; j < n; ++j) {
            if (arr[j] != ini[j]) {
                todo.set(j);
            }
        }
        for (int _ = 0; _ < n; ++_) {
            for (int j = 0; j < n; ++j) {
                if (todo[j]) {
                    if (arr[j] < 0) {
                        return;
                    }
                    if (arr[j] > j) {
                        for (int k = j; k <= arr[j]; ++k) {
                            todo.set(k);
                        }
                    } else if (arr[j] < j) {
                        for (int k = arr[j]; k <= j; ++k) {
                            todo.set(k);
                        }
                    }
                }
            }
        }

        for (int a = 0; a < n; ++a) {
            if (!todo[a]) {
                continue;
            }
            if (arr[a] < 0) {
                return;
            }

            for (int b = a + 1; b < n; ++b) {
                if (!todo[b]) {
                    continue;
                }

                if (arr[a] >= b && arr[b] <= a) {
                    return;
                }
            }
        }

        mi cur{1};
        for (int j = 0; j < n; ++j) {
            cur *= power[arr[j] + 1];
        }

        ans += cur;

        return;
    }

    for (arr[i] = -1; arr[i] < n; ++arr[i]) {
        solve(i + 1);
    }
}

int main() {
    std::ios::sync_with_stdio(false);
    cin.tie(nullptr);

    std::freopen("bird.in", "r", stdin);
    std::freopen("bird.out", "w", stdout);

    int cid, T;
    cin >> cid >> T;

    while (T--) {
        mi ba;
        cin >> n >> ba.val;

        ans.val = 0;
        power[0].val = 1;
        for (int i = 1; i < 11; ++i) {
            power[i] = power[i - 1] * ba;
        }

        for (int i = 0; i < n; ++i) {
            cin >> ini[i];
            ini[i] -= 1;
        }

        solve(0);
        cout << ans.val << "\n";
    }

    return 0;
}
