#include <algorithm>
#include <cstdio>
#include <ios>
#include <iostream>
#include <set>
#include <utility>

#define PROGRAM "brave"

static constexpr int MAX_SIZE = 5e5;

static int length, queries_cnt;
static long long data[MAX_SIZE + 5];
static long long pos[MAX_SIZE + 5];
static long long presum[MAX_SIZE + 5];
static long long sufsum[MAX_SIZE + 5];

static void solve(int test_id);

int main() {
    std::freopen(PROGRAM ".in", "r", stdin);
    std::freopen(PROGRAM ".out", "w", stdout);
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int test_id, tests_cnt;
    std::cin >> test_id >> tests_cnt;
    for (int i = 1; i <= tests_cnt; ++i) {
        solve(test_id);
    }

    return 0;
}

static void solve(int test_id) {
    std::cin >> length >> queries_cnt;
    for (int i = 1; i <= length; ++i) {
        std::cin >> data[i];
    }
    for (int i = 1; i <= length; ++i) {
        std::cin >> pos[i];
    }

    bool spec_b = false;
    if (test_id >= 10 && test_id <= 12) {
        spec_b = true;

        for (int i = 1; i <= length; ++i) {
            presum[i] = presum[i - 1] + data[i];
        }
        for (int i = length; i >= 1; --i) {
            sufsum[i] = sufsum[i + 1] + data[i];
        }
    }

    for (int q = 1; q <= queries_cnt; ++q) {
        long long power, location, duration;
        std::cin >> power >> location >> duration;
        // std::cerr << "-----" << '\n';

        long long left_pos = std::upper_bound(pos + 1, pos + length + 1, location) - pos - 1;
        long long right_pos = std::lower_bound(pos + 1, pos + length + 1, location) - pos;
        bool go_forward = true;
        bool forward_not = false;
        bool backward_not = false;

        while (true) {
            if (go_forward) {
                if (right_pos > length) {
                    break;
                }
                if (duration < pos[right_pos] - location) {
                    break;
                }
                forward_not = true;
                while (right_pos <= length && duration >= pos[right_pos] - location) {
                    if (power >= data[right_pos]) {
                        power += data[right_pos];
                        duration -= pos[right_pos] - location;
                        location = pos[right_pos];
                        // std::cerr << "right got " << right_pos << '\n';
                        // std::cerr << "  duration " << duration << '\n';
                        ++right_pos;
                        forward_not = false;
                    } else {
                        break;
                    }
                }
                if (forward_not) {
                    if (backward_not) {
                        break;
                    }
                }
                if (right_pos > length) {
                    break;
                }
                if (duration < pos[right_pos] - location) {
                    break;
                }
                duration -= pos[right_pos] - location;
                location = pos[right_pos];
                go_forward = false;
            } else {
                if (left_pos < 1) {
                    break;
                }
                if (duration < location - pos[left_pos]) {
                    break;
                }
                backward_not = true;
                while (left_pos >= 1 && duration >= location - pos[left_pos]) {
                    if (power >= data[left_pos]) {
                        power += data[left_pos];
                        duration -= location - pos[left_pos];
                        location = pos[left_pos];
                        // std::cerr << "left got " << left_pos << '\n';
                        // std::cerr << "  duration " << duration << '\n';
                        --left_pos;
                        backward_not = false;
                    } else {
                        break;
                    }
                }
                if (backward_not) {
                    if (forward_not) {
                        break;
                    }
                }
                if (left_pos < 1) {
                    break;
                }
                if (duration < location - pos[left_pos]) {
                    break;
                }
                duration -= location - pos[left_pos];
                location = pos[left_pos];
                go_forward = true;
            }
        }

        std::cout << power << ' ';
    }
    std::cout << '\n';
}
