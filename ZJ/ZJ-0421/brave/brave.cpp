#include <bits/stdc++.h>
using std::cin; using std::cout; using std::cerr; using std::endl; using std::vector; using std::sort; using std::min; using std::max; using std::string;
#define ll long long
#define inf 9223372036854775807

struct monster {
    ll ability, position;
    bool survival;
};

int main() {
    std::ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    ll c, t;
    cin >> c >> t;
    for (ll tt = 0; tt < t; ++tt) {
        ll n, q;
        cin >> n >> q;
        vector <monster> monsters(n);
        for (ll i = 0; i < n; ++i) cin >> monsters[i].ability;
        for (ll i = 0; i < n; ++i) cin >> monsters[i].position;
        for (ll i = 1; i < n; ++i) {
            if (monsters[i - 1].position > monsters[i].position) {
                sort(monsters.begin(), monsters.end(), [](monster a, monster b){return a.position < b.position;});
                break;
            }
        }
        for (ll qq = 0; qq < q; ++qq) {
            for (ll i = 0; i < n; ++i) monsters[i].survival = true;
            ll player_ability, player_position, r;
            cin >> player_ability >> player_position >> r;
            bool direction = true; //false for left, true for right
            bool last_time_fail = false;
            ll r_next = -1;
            for (ll i = 0; i < n; ++i) {
                if (monsters[i].position > player_position) {
                    r_next = i;
                    break;
                }
            }
            ll run = true;
            if (r_next == -1) run = false;
            ll l_next = -1;
            for (ll i = n - 1; i >= 0; --i) {
                if (monsters[i].position < player_position) {
                    l_next = i;
                    break;
                }
            }
            while (run) {
                if (direction) {
                    ll next = r_next;
                    if (next >= n) break;
                    if (monsters[next].position - player_position <= r) {
                        r -= monsters[next].position - player_position;
                        player_position = monsters[next].position;
                        if (monsters[next].ability <= player_ability) {
                            player_ability += monsters[next].ability;
                            monsters[next].survival = false;
                            last_time_fail = false;
                            ++r_next;
                        } else {
                            direction = !direction;
                            if (last_time_fail) break;
                            last_time_fail = true;
                        }
                    } else break;
                } else {
                    ll next = l_next;
                    if (next < 0) break;
                    if (player_position - monsters[next].position <= r) {
                        r -= player_position - monsters[next].position;
                        player_position = monsters[next].position;
                        if (monsters[next].ability <= player_ability) {
                            player_ability += monsters[next].ability;
                            monsters[next].survival = false;
                            last_time_fail = false;
                            --l_next;
                        } else {
                            direction = !direction;
                            if (last_time_fail) break;
                            last_time_fail = true;
                        }
                    } else break;
                }
            }
            cout << player_ability << ' ';
        }
        cout << '\n';
    }

    return 0;
}