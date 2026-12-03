#include <bits/stdc++.h>
#define ll long long

using namespace std;
const int MAXN = 5e5 + 5;
int c, t;
int n, q;
ll a_cpy[MAXN];
struct tNode
{
    ll a, x;
    bool operator<(const tNode tnode_x) const{
        return a < tnode_x.a;
    }
};
tNode magics[MAXN];
bool cmp(const tNode tnode_a, const tNode tnode_b)
{
    return tnode_a.x < tnode_b.x;
}
void cpy_frm_a()
{
    for (int i = 1; i <= n; i ++) a_cpy[i] = magics[i].a;
}
void reset()
{
    for (int i = 1; i <= n; i ++) magics[i].a = a_cpy[i];
}
template<class F>
int my_bs(int lft, int rgt, F check) {
    while (abs(lft - rgt) > 1) {
        int mid = (lft + rgt) >> 1;
        if (check(mid)) lft = mid;
        else rgt = mid;
    }
    return lft;
}
ll challenge(ll b, ll y, ll r)
{
    if (r == 0) return b;
    if (y > magics[n].x) {
        return b;
    }
    if (y == magics[n].x) {
        if (b >= magics[n].a) return b + magics[n].a;
    }
    ll now_pos = y;
    ll now_dct = 1;
    ll now_atk = b;
    //cerr << "#start_atk: " << now_atk << '\n';
    for (int i = 1; i <= r; i ++) {
        now_pos += now_dct;
        auto tmp_cmp = [&](int mid) {
            return magics[mid].x < now_pos;
        };
        int j = my_bs(1, n, tmp_cmp);
        if (j == 1) {
            if (magics[j].x >= now_pos) j --;
        }
        //cerr << "#j: " << j << ", magics[" << j + 1 << "]: {" << magics[j + 1].x << ", " << magics[j + 1].a << '}' <<'\n';
        if (magics[j + 1].x == now_pos) {
            if (now_atk >= magics[j + 1].a) {
                //cerr << "#Yes\n";
                now_atk += magics[j + 1].a;
            } else {
                now_dct *= -1;
                //cerr << "#No\n";
            }
        }
        //cerr << "#time: " << i << ", now_pos: " << now_pos << ", now_atk: " << now_atk << ", now_dct: " << now_dct <<'\n';
    }
    return now_atk;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin >> c >> t;
    while (t --) {
        cin >> n >> q;
        for (int i = 1; i <= n; i ++) cin >> magics[i].a;
        for (int i = 1; i <= n; i ++) cin >> magics[i].x;
        //sort(magics + 1, magics + 1 + n, cmp);
        cpy_frm_a();
        for (int i = 1; i <= q; i ++) {
            reset();
            ll b, y, r;
            cin >> b >> y >> r;
            cout << challenge(b, y, r) << ' ';
            //if (i != q) cout << ' ';
        }
        cout << '\n';
    }
    return 0;
}
