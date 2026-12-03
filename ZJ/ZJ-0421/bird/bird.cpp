#include <bits/stdc++.h>
using std::cin; using std::cout; using std::cerr; using std::endl; using std::vector; using std::sort; using std::min; using std::max; using std::string;
#define ll long long
#define inf 9223372036854775807

int main() {
    std::ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);

    ll c, t;
    cin >> c >> t;
    for (ll tt = 0; tt < t; ++tt) {
        ll n, p;
        cin >> n >> p;
        vector <ll> nums(n + 1);
        for (ll i = 1; i <= n; ++i) cin >> nums[i];
        ll ans = 0;
        std::set <vector <ll>> able_lists;
        able_lists.insert(nums);
        //for (ll ii : nums) cerr << ii << ' ';
        //cerr << endl;//
        {
            ll sum = 0;
            for (ll i : nums) {
                sum += i;
            }
            ans = (ans + (ll)std::pow(p, sum)) % 1000000007;
        }
        for (ll x = 1; x <= n; ++x) {
            for (ll l = 1; l <= x; ++l) {
                for (ll r = x; r <= n; ++r) {
                    vector <ll> new_nums = nums;
                    for (ll i = l; i <= r; ++i) new_nums[i] = x;
                    if (!able_lists.count(new_nums)) {
                        //for (ll ii : new_nums) cerr << ii << ' ';//
                        //cerr << endl;//
                        able_lists.insert(new_nums);
                        ll sum = 0;
                        for (ll i : new_nums) {
                            sum += i;
                        }
                        ans = (ans + (ll)std::pow(p, sum)) % 1000000007;
                    }
                }
            }
        }
        cout << ans << '\n';
        //cerr << endl;//
    }

    return 0;
}