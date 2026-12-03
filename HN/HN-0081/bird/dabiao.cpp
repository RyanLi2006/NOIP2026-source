#include <bits/stdc++.h>

int n;
std::set<std::vector<int>> s, t;

void dfs(std::vector<int> v) {
    if (s.count(v)) {
        return;
    }
    s.insert(v);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j <= i; j++) {
            for (int k = i; k < n; k++) {
                std::vector<int> t = v;
                for (int l = j; l <= k; l++) {
                    t[l] = i;
                }
                dfs(t);
            }
        }
    }
}

bool check(std::vector<int> v) {
    for (int i = 0; i < n; i++) {
        if (v[i] != -1) {
            for (int j = std::min(i, v[i]); j <= std::max(i, v[i]); j++) {
                if (v[j] == -1) {
                    return 0;
                }
            }
        }
    }
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (v[i] == -1 || v[j] == -1) {
                continue;
            }
            if (v[i] >= i && v[j] <= j) {
                if (v[j] <= i) {
                    return 0;
                }
            }
        }
    }
    return 1;
}

void dfs2(int step, std::vector<int> v) {
    if (step == n) {
        if (!s.count(v)) {
            t.insert(v);
        }
        return;
    }
    for (int i = -1; i < n; i++) {
        v[step] = i;
        dfs2(step + 1, v);
    }
}

int main() {
    freopen("out.txt", "w", stdout);
    // std::cin >> n;
    n = 7;
    std::vector<int> vec(n, -1);
    // std::iota(vec.begin(), vec.end(), 0);
    dfs(vec);
    dfs2(0, vec);
    for (auto i : s) {
        // assert(check(i));
        // std::cout << check(i) << ':';
        if (!check(i)) {
            for (int j : i) {
                std::cout << j + 1 << ' ';
            }
            std::cout << '\n';
        }
    }
    std::cout << '\n';
    for (auto i : t) {
        // assert(!check(i));
        // std::cout << check(i) << ' ';
        if (check(i)) {
            for (int j : i) {
                std::cout << j + 1 << ' ';
            }
            std::cout << '\n';
        }
    }
    return 0;
}