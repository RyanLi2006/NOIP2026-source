#include <cstdio>
#include <ios>
#include <iostream>

#define PROGRAM "bird"

static constexpr int MAX_SIZE = 5000;
static constexpr long long MOD = 1e9 + 7;

static int length;
static long long ans_base;
static int data[MAX_SIZE + 5];
static int answer[MAX_SIZE + 5];
static int last = 0;
static long long final_answer = 0;

static void solve();
static long long fast_power(long long base, long long exp);
static void search(int idx);

int main() {
    std::freopen(PROGRAM ".in", "r", stdin);
    std::freopen(PROGRAM ".out", "w", stdout);
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int test_id, tests_cnt;
    std::cin >> test_id >> tests_cnt;
    for (int i = 1; i <= tests_cnt; ++i) {
        solve();
    }

    return 0;
}

static void solve() {
    std::cin >> length >> ans_base;
    for (int i = 1; i <= length; ++i) {
        std::cin >> data[i];
    }

    answer[0] = 1;
    last = 0;
    final_answer = 0;
    search(1);

    std::cout << final_answer << '\n';
}

static void search(int idx) {
    if (idx == length + 1) {
        long long sum = 0;
        for (int i = 1; i <= length; ++i) {
            sum += answer[i];
        }
        final_answer += fast_power(ans_base, sum);
        final_answer %= MOD;
        return;
    }

    int low = answer[last];
    if (last != idx - 1) {
        low = idx;
    }
    bool visited = false;
    for (int i = low; i <= length; ++i) {
        if (i == data[idx]) {
            visited = true;
        }
        answer[idx] = i;
        int old_last = last;
        last = i;
        search(idx + 1);
        last = old_last;
    }

    if (!visited) {
        answer[idx] = data[idx];
        search(idx + 1);
    }
}

static long long fast_power(long long base, long long exp) {
    long long res = 1;
    while (exp > 0) {
        if ((exp & 1) == 1) {
            res *= base;
            res %= MOD;
        }
        base *= base;
        base %= MOD;
        exp >>= 1;
    }
    return res;
}
