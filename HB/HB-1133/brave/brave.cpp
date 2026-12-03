#include <bits/stdc++.h>
#define endl "\n"
#define ll long long
#define ull unsigned long long
using namespace std;

const int maxn = 5e5 + 10;
const int inf = 0x3f3f3f3f;



int c, t;
int n, q;
int a[maxn], x[maxn];
bool vis[maxn];
ll b, y, r, pos;int d = 1; //1-->  -1<--


int main() {
    freopen ("brave.in", "r", stdin);
    freopen ("brave.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    cin >> c >> t;
    while (t--) {
        cin >> n >> q;
        memset(a, 0, sizeof a);
        memset(x, 0 ,sizeof x);
        for (int i = 1; i <= n; i++) {
            cin >> a[i];
        }
        for (int i = 1; i <= n; i++) {
            cin >> x[i];
        }
        for (int j = 1; j <= q; j++) {
            memset(vis, false, sizeof vis);
            cin >> b >> y >> r;
            d = 1;
            x[n + 1] = max((ll)(y + 10), x[n] + 1LL);
            for (int i = 1; i <= n; i++) {
                if (x[i] > y) {
					pos = i;
                    //cout << "第组数据pos：" << pos  << " x[i]:" << x[pos] << ' ';
					break;
				}
            }
            
            ///////*
            while (r--) {
				y += d;
                if (y > x[n]) {
					//cout << "^^^^^^^^^^^^^^^^^^^^^^^^\n";
                    break;
                }
                if (y < x[1]) {
					//cout << "^^^^^^^^^^^^^^^^^^^^^^^^\n";
                    break;
                }
                
                if (y == x[pos]) {
					if(!vis[pos]) vis[pos] = true;
					else break;
                    if (b >= a[pos]) b += a[pos], pos += d;
                    else d = -d, pos += d;
                }
            }/////*/
            cout << b << ' ';
        }
        cout << '\n';
    }
    return 0;
}
