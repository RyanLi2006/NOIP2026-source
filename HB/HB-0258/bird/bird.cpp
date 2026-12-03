#include <bits/stdc++.h>

using namespace std;

using u64 = unsigned long long;

u64 nums[20];
u64 n, p, cnt;

u64 hash_nums() {
    u64 res = 0;
    for (int i = 1; i <= n; ++i) {
        res = res * 131 + nums[i];
    }
    return res;
}

unordered_set<u64> us;

void dfs() {
    u64 P = hash_nums();
    if (us.count(P)) {
        return;
    }
    us.insert(P);
    u64 q = 1, t = 0;
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= nums[i]; ++j) {
            ++t;
            q *= p;
            q %= 1000000007;
        }
    }
    cnt += q;
    cnt %= 1000000007;
    u64 nums_copy[20];
    memcpy(nums_copy, nums, sizeof(nums));
    for (int l = 1; l <= n; ++l) {
        for (int r = l; r <= n; ++r) {
            for (int x = l; x <= r; ++x) {
                for (int ch = l; ch <= r; ++ch) {
                    nums[ch] = x;
                }
                dfs();
                memcpy(nums, nums_copy, sizeof(nums));
            }
        }
    }
}


int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    while (t--) {
        cnt = 0;
        us.clear();
        cin >> n >> p;
        for (int i = 1; i <= n; ++i) {
            cin >> nums[i];
        }
        dfs();
        cout << cnt << endl;
    }
    return 0;
}