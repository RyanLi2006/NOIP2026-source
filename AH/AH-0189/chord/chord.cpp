#include <bits/stdc++.h>
#define ll long long

using namespace std;
const int MAXN = 1e9 + 5;
int c;
int t;
bool is_p(ll x)
{
    if (x < 2) return false;
    for (ll i = 2; i * i <= x; i ++) {
        if (x % i == 0) return false;
    }
    return true;
}
ll gcd(ll a, ll b)
{
    if (b == 0) return a;
    return gcd(b, a % b);
}
ll lcd(ll a, ll b)
{
    return a * b / gcd(a, b);
}
vector<ll> ys(ll x)
{
    vector<ll> ft, rr;
    vector<ll> ans;
    for (ll i = 1; i * i <= x; i ++) {
        if (x % i == 0) {
            if (i * i == x) {
                ft.push_back(i);
                break;
            }
            ft.push_back(i);
            rr.push_back(x / i);
        }
    }
    for (ll i: ft) ans.push_back(i);
    for (int i = rr.size() - 1; i >= 0; i --) ans.push_back(rr[i]);
    return ans;
}
void work(ll a, ll b)
{
    if (a < b) swap(a, b);
    if (a - b == 1) {
        cout << a * b << '\n';
        return;
    }
    if (b == 1) {
        cout << a << '\n';
        return;
    }
    if (a == b) {
        cout << a << '\n';
        return;
    }
    if (a % b == 0) {
        cout << a << '\n';
        return;
    }
    //vector<ll> a_mns_b_ys = ys(a - b);
    //int j = lower_bound(a_mns_b_ys.begin(), a_mns_b_ys.end(), b) - a_mns_b_ys.begin();
    //if (j >= a_mns_b_ys.size()) { //mei zhao dao
    //    vector<ll> b_ys = ys(b);
    //    int k = lower_bound(b_ys.begin(), b_ys.end(), a - b) - ys.begin();
    //}
    //ll ans = 1e18 + 5;
    //for (ll i = 0; i <= lcd(a, b) - a; i ++) {
    //    ans = min(ans, lcd(a + i, b + i));
    //    cerr << "#" << i << '\n';
    //}
    //cout << ans << '\n';
    if (b >= a - b) {
        ll cha = (a - b) - b % (a - b);
        if (b % (a - b) == 0) cha = 0;
        cout << (a + cha) * (b + cha) / (a - b);
        //cerr << ' ' << cha;
        cout << '\n';
        return;
    }
    ll cha = (a - b) - b % (a - b);
    if (b % (a - b) == 0) cha = 0;
    vector<ll> a_mns_b_ys = ys(a - b);
    //for (auto i: a_mns_b_ys) cerr << "##" << i << ' ';
    //cerr << '\n';
    int j = lower_bound(a_mns_b_ys.begin(), a_mns_b_ys.end(), b) - a_mns_b_ys.begin();
    //cerr << '#' << j << ' ' << a_mns_b_ys[j] << '\n';
    ll cha2 = a_mns_b_ys[j] - b;
    ll ans1 = (a + cha) * (b + cha) / (a - b);
    ll ans2 = (a + cha2) * (b + cha2) / (b + cha2);
    cout << min(ans1, ans2) << '\n';
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin >> c >> t;
    while (t --) {
        ll a, b;
        cin >> a >> b;
        work(a, b);
    }
    return 0;
}
