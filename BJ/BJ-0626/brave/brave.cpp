#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define int long long
const int N = 5e5 + 5;
int a[N], s[N], x[N], sx[N], n;
struct tree{
    int t[4 * N];
    int ls(int x){
        return x << 1;
    }
    int rs(int x){
        return x << 1 | 1;
    }
    void build(int x, int l, int r){
        if (l == r){
            t[x] = a[l] - s[l - 1];
            return ;
        }
        int mid = (l + r) >> 1;
        build(ls(x), l, mid);
        build(rs(x), mid + 1, r);
        t[x] = max(t[ls(x)], t[rs(x)]);
    }
    int query(int x, int l, int r, int d){
        if (t[x] <= d) return n + 1;
        if (l == r) return l;
        int mid = (l + r) >> 1;
        if (t[ls(x)] > d) return query(ls(x), l, mid, d);
        return query(rs(x), mid + 1, r, d);
    }
} T;
void solve(int cid){
    int q;
    cin >> n >> q;
    for (int i = 1;i <= n;i++){
        cin >> a[i];
        s[i] = s[i - 1] + a[i];
    }
    T.build(1, 1, n);
    for (int i = 1;i <= n;i++){
        cin >> x[i];
    }
    for (int i = 1;i <= n;i++){
        sx[i] = x[i] - x[1];
    }
    while (q--){
        int b, y, t;
        cin >> b >> y >> t;
        if (15 <= cid && cid <= 17){
            int l = 1, r = n, pos = T.query(1, 1, n, b) - 1;
            t -= (x[1] - y);
            if (sx[pos] > t){
                if (t < 0) cout << b << " ";
                else{
                    int l = 1, r = pos, ans = 0;
                    while (l <= r){
                        int mid = (l + r) >> 1;
                        if (sx[mid] <= t){
                            ans = mid;
                            l = mid + 1;
                        }
                        else r = mid - 1;
                    }
                    cout << b + s[ans] << " ";
                }
            }
            else cout << b + s[pos] << " ";
            continue;
        }
        int l = lower_bound(x + 1, x + n + 1, y) - x - 1, r = l + 1, pos = r, nt = x[r] - y;
        while (nt <= t){
            bool flag = 1;
            while (nt <= t && r <= n){
                nt += x[r] - x[pos];
                if (nt > t) break;
                pos = r;
                if (b < a[r]) break;
                flag = 0;
                b += a[r];
                r++;
            }
            if (r > n || nt > t) break;
            while (nt <= t && l >= 1){
                nt += x[pos] - x[l];
                if (nt > t) break;
                pos = l;
                if (b < a[l]) break;
                flag = 0;
                b += a[l];
                l--;
            }
            if (l < 1 || flag) break;
        }
        cout << b << " ";
    }
    cout << "\n";
}
signed main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c, t;
	cin >> c >> t;
	while (t--){
        solve(c);
	}
	return 0;
}
