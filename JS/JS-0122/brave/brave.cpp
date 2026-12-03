#include <bits/stdc++.h>
#define sz(x) (int)x.size()
#define eb emplace_back
#define pb push_back
#define mpr make_pair
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
const int N = 5e5 + 5;
ll a[N], x[N];
int n, Q;
void solve1(){
    cin >> n >> Q;
    for (int i = 1; i <= n; i++) cin >> a[i];
    for (int i = 1; i <= n; i++) cin >> x[i];
    while (Q--){
        ll b, cur, tim;
        cin >> b >> cur >> tim;
        int l = lower_bound(x + 1, x + n + 1, cur) - x, r = l - 1;
        int dir = 1; bool tag = 0;
        while (true){
            if (dir == 1){
                if (r == n){
                    break;
                } else {
                    int pos = x[r + 1];
                    if (pos - cur > tim) break;
                    if (b >= a[r + 1]){
                        tag = 0;
                        b += a[r + 1];
                        r++;
                    } else {
                        if (tag) break;
                        tag = 1;
                        dir ^= 1;
                    }
                    tim -= pos - cur;
                    cur = pos;
                    if (tim == 0) break;
                }
            } else {
                if (l == 1) break;
                else {
                    int pos = x[l - 1];
                    if (cur - pos > tim) break;
                    if (b >= a[l - 1]){
                        tag = 0;
                        b += a[l - 1];
                        l--;
                    } else {
                        if (tag) break;
                        tag = 1;
                        dir ^= 1;
                    }
                    tim -= cur - pos;
                    cur = pos;
                    if (tim == 0) break;
                }
            }
        }
        cout << b << " ";
    }
    cout << '\n';
}
ll prf[N];
ll lim[N];
void solveC(){
    cin >> n >> Q;
    for (int i = 1; i <= n; i++) cin >> a[i], prf[i] = prf[i - 1] + a[i];
    for (int i = 1; i <= n; i++) cin >> x[i];
    for (int i = 1; i <= n; i++) lim[i] = max(lim[i - 1], a[i] - prf[i - 1]);
    while (Q--){
        ll b, cur, tim;
        cin >> b >> cur >> tim;
        int lo = 0, hi = n;
        while (lo < hi){
            int mid = lo + hi + 1 >> 1;
            if (b >= lim[mid] && x[mid] - cur <= tim) lo = mid;
            else hi = mid - 1;
        }
        b += prf[lo];
        cout << b << ' ';
    }
    cout << '\n';
}
namespace DDD{
    ll pmx[N][21], smx[N][21];
    ll prf[N], suf[N];
    int lg[N];
    ll a[N], x[N];
    int n, Q;
    bool checkl(ll cur, int l, int r){
        int len = r - l + 1, g = lg[len];
        ll mx = max(pmx[l][g], pmx[r - (1 << g) + 1][g]);
        if (cur >= mx + prf[l - 1]) return 1;
        return 0;
    }
    bool checkr(ll cur, int l, int r){
        int len = r - l + 1, g = lg[len];
        ll mx = max(smx[l][g], smx[r - (1 << g) + 1][g]);
        if (cur >= mx + suf[r + 1]) return 1;
        return 0;
    }
    void solveD(){
        cin >> n >> Q;
        prf[0] = 0;
        for (int i = 1; i <= n; i++) cin >> a[i], prf[i] = prf[i - 1] + a[i];
        for (int i = 1; i <= n; i++) cin >> x[i];
        x[0] = -3e18, x[n + 1] = 3e18;
        suf[n + 1] = 0;
        for (int i = n; i >= 1; i--) suf[i] = suf[i + 1] + a[i];
        for (int i = 1; i <= n; i++){
            pmx[i][0] = a[i] - prf[i - 1];
            smx[i][0] = a[i] - suf[i + 1];
        }
        for (int j = 1; j <= lg[n]; j++){
            for (int i = 1; i + (1 << j) - 1 <= n; i++){
                pmx[i][j] = max(pmx[i][j - 1], pmx[i + (1 << j - 1)][j - 1]);
                smx[i][j] = max(smx[i][j - 1], smx[i + (1 << j - 1)][j - 1]);
            }
        }
        while (Q--){
            ll b, cur, tim;
            cin >> b >> cur >> tim;
            if (cur > x[n]){
                cout << b << " ";
                continue;
            }
            int l = lower_bound(x + 1, x + n + 1, cur) - x, r = l - 1;
            int dir = 1; bool tag = 0;
            while (true){
                // cout << "???" << dir << " " << l << " " << r << " " << b << " " << cur << " " << tim << endl;
                if (dir == 1){
                    int lo = r, hi = n;
                    while (lo < hi){
                        int mid = lo + hi + 1 >> 1;
                        if (checkl(b, r + 1, mid)) lo = mid;
                        else hi = mid - 1;
                    }
                    if (lo == r){
                        if (tag) break;
                        tag = 1;
                    } else tag = 0;
                    
                    ll nw = x[lo + 1];
                    ll dt = nw - cur;
                    if (dt >= tim){
                        int pos = upper_bound(x + r, x + lo + 2, tim + cur) - x - 1;
                        pos = min(pos, lo);
                        b += prf[pos] - prf[r];
                        break;
                    }
                    tim -= nw - cur;
                    cur = nw;
                    b += prf[lo] - prf[r];
                    r = lo;
                } else {
                    int lo = 1, hi = l;
                    while (lo < hi){
                        int mid = lo + hi >> 1;
                        if (checkr(b, mid, l - 1)) hi = mid;
                        else lo = mid + 1;
                    }
                    if (lo == l){
                        if (tag) break;
                        tag = 1;
                    } else tag = 0;
                    ll nw = x[lo - 1];
                    ll dt = cur - nw;
                    if (dt >= tim){
                        int pos = lower_bound(x + lo - 1, x + l + 1, cur - tim) - x;
                        pos = max(pos, lo);
                        b += suf[pos] - suf[l];
                        break;
                    }
                    tim -= cur - nw;
                    cur = nw;
                    b += suf[lo] - suf[l];
                    l = lo;
                    if (lo == 1) break;
                }
                dir ^= 1;
            }
            cout << b << " ";
        }
        cout << '\n';
    }
};
int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    ios::sync_with_stdio(false); cin.tie(0);
    int C, T = 1;
    cin >> C >> T;
    while (T--){
        if (15 <= C && C <= 17) solveC();
        else if (18 <= C && C <= 19) DDD::solveD();
        else solve1();
    }
    return 0;
}