//SN-0237 刘益铭 西安高新区第三初级中学 
#include<bits/stdc++.h>
using namespace std;
#define ll long long

const int N = 5e5 + 5;

int C,T,n,q,a[N],p[N];

bool vis[2][N];
// 0是失败标记，1是成功标记 

void solve() {
	cin >> n >> q;
	for(int i = 1;i<=n;i++) cin >> a[i];
	for(int i = 1;i<=n;i++) cin >> p[i];
	p[0] = -2e9,p[n+1] = 2e9;
	while(q--) {
		int y,nxt,op = 1;
		ll b,r;
		cin >> b >> y >> r;
		if(15 <= C && C <= 17) {
			for(int i = 1;i<=n;i++) {
				if(b >= a[i] && p[i] - y <= r) b += a[i];
				else break;
			}
			cout << b << ' ';
			continue;
		}
		for(int i = 1;i<=n;i++) vis[0][i] = vis[1][i] = false;
		while(r >= 0) {
			if(op == 1) {
				nxt = upper_bound(p,p+1+n,y) - p;
				if(nxt > n) break;
				r = r - (p[nxt] - y);
				y = p[nxt];
				if(r < 0) break;
				if(b >= a[nxt]) {
					if(vis[1][nxt]) continue;
					b += a[nxt],vis[1][nxt] = true;
				}else {
					if(vis[0][nxt]) break;
					vis[0][nxt] = true,op = 0;
				}
			}else {
				nxt = lower_bound(p,p+1+n,y) - p - 1;
				if(nxt < 1) break;
				r = r - (y - p[nxt]);
				y = p[nxt];
				if(r < 0) break;
				if(b >= a[nxt]) {
					if(vis[1][nxt]) continue;
					b += a[nxt],vis[1][nxt] = true;
				}else {
					if(vis[0][nxt]) break;
					vis[0][nxt] = true,op = 1;
				}
			}
		}
		cout << b << ' ';
	}
	cout << '\n';
}

signed main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> C >> T;
	while(T--) solve();
	return 0;
}
