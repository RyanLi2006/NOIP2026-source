#include <bits/stdc++.h>

using namespace std;

using ll = long long;

const int N = 5e5 + 5;

const int inf = 1e9 + 7;

int n,q;

int a[N],x[N];

ll sum[N],L[22][N],R[22][N];

int kkk = 0;

int find1(ll r , ll x) {
    for(int i = log2(n - r + 1);i >= 0;i --) {
        if(r + (1 << i) <= n && R[i][r + 1] <= x) {
            x -= sum[r];
            r += (1 << i);
            x += sum[r];
        }
    }
    return r;
}

int find2(ll r , ll x) {
    for(int i = log2(r);i >= 0;i --) {
        if(r > (1 << i) && L[i][r - 1] <= x) {
            x += sum[r - 1];
            r -= (1 << i);
            x -= sum[r - 1];
        }
    }
    return r;
}

void solve() {
    cin >> n >> q;
    for(int i = 1;i <= n;i ++) cin >> a[i];
    for(int i = 1;i <= n;i ++) cin >> x[i];
    for(int i = 1;i <= n;i ++) sum[i] = sum[i - 1] + a[i];
    for(int i = 1;i <= n;i ++) {
        L[0][i] = R[0][i] = a[i];
    }
    for(int i = 1;i <= log2(n);i ++) {
        for(int j = 1;j <= n;j ++) {
            if((1 << i) <= j) {
                int t = j - (1 << (i - 1));
                L[i][j] = max(L[i - 1][j] , L[i - 1][t] - (sum[j] - sum[t]));
            }
            if(j + (1 << i) - 1 <= n) {
                int t = j + (1 << (i - 1));
                R[i][j] = max(R[i - 1][j] , R[i - 1][t] - (sum[t - 1] - sum[j - 1]));
            }
        }
    }
    for(int i = 1;i <= q;i ++) {
        ll b,y,l,r,t;
        cin >> b >> y >> t;
        int k = upper_bound(x + 1 , x + n + 1 , y) - x;
        l = k,r = k - 1;
        while(t) {
            if(a[l - 1] > b && a[r + 1] > b) break;
            int p;
            if(r == n) break;
            p = find1(r , b);
            if(p == 0) break;
            if(x[p] - y >= t) {
                int k = upper_bound(x + 1 , x + n + 1 , y + (int)t) - x - 1;
                b += max(0ll , sum[k] - sum[r]);
                break;
            }
            if(p == n) {
                b += sum[p] - sum[r];
                break;
            }
            b += sum[p] - sum[r];
            t -= x[p + 1] - y;
            if(t <= 0) break;
            r = p;
            y = x[r + 1];
            if(l == 1) break;
            p = find2(l , b);
            if(y - x[p] >= t) {
                int k = lower_bound(x + 1 , x + n + 1 , y - t) - x;
                b += max(0ll , sum[l - 1] - sum[k - 1]);
                break;
            }
            if(p == 1)  {
                b += sum[l - 1];
                break;
            }
            b += sum[l - 1] - sum[p - 1];
            t -= y - x[p - 1];
            l = p;
            y = x[l - 1];
            if(t <= 0) break;
        }
        cout << b << " ";
    } cout << "\n";
}

int main() {
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    int c,t;
    cin >> c >> t;
    while(t --) solve(), kkk ++;
    return 0;
}