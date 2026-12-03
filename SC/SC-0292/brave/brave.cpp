#include<bits/stdc++.h>
#define int long long
#define all(x) (x).begin(),(x).end()
using namespace std;
const int inf = 1e18;

int cid;
struct mon {
	int a, x;
};
int n, q, mxpos = -inf;
vector<mon>m;

bool cmp(mon x, mon y) {
	if (x.x == y.x)	return x.a < y.a;
	return x.x < y.x;
}

namespace brute {
	void sol() {
		vector<int>a(n + 1), x(n + 1);
		vector<bool>vis(n + 1, false);
		for (int i = 1; i <= n; i++)	a[i] = m[i].a, x[i] = m[i].x;
		while (q--) {
			int w, pos, r;
			cin >> w >> pos >> r;
			int op = 1, node = lower_bound(x.begin() + 1, x.begin() + 1 + n, pos) - x.begin();
	
			if (lower_bound(x.begin() + 1, x.end(), pos) == x.end()) {
				cout << w << ' ';
				continue;
			}

			while (r--) {
				pos += op;
				if (pos == x[node]) {
					if (w >= a[node]) {
						w += a[node];
						vis[node] = true;
						while (vis[node]) {
							node += op;
						}
					} else {
						op *= -1;
						node -= op;
						while (vis[node])	node += op;
					}
				}
			}
			cout << w << ' ';
		}
		cout << '\n';
	}
}

namespace subtaskc {
	void sol() {
		vector<int>a(n + 1), x(n + 1);
		for (int i = 1; i <= n; i++)	a[i] = m[i].a, x[i] = m[i].x;
		vector<int>smx(n + 1 ,-inf), s(n + 1), p(n + 1);
		for (int i = 1; i <= n; i++)	smx[i] = max(smx[i - 1], m[i].a), s[i] = s[i - 1] + m[i].a;
		for (int i = 1; i <= n; i++)	p[i] = smx[i] - s[i-1];
		
		while(q--){
			int w, pos, r, tmp=n;
			cin >> w >> pos >> r;
			for(int i=1;i<=n;i++){
				if(p[i]>w){
					tmp=i;
					break;
				}
			}
			int lim=tmp-1;
			auto node=upper_bound(x.begin()+1,x.begin()+1+n,pos+r);
			if(node!=x.end()){
				int o=node-x.begin()-1;
				lim=min(lim,o);
			}
			cout<<s[lim]+w<<' ';
		}
	}
}

void sol() {
	cin >> n >> q;
	m.resize(n + 1);
	for (int i = 1; i <= n; i++)	cin >> m[i].a;
	for (int i = 1; i <= n; i++)	{
		cin >> m[i].x;
		mxpos = max(m[i].x, mxpos);
	}
	sort(m.begin() + 1, m.begin() + 1 + n, cmp);
	if (cid <= 4) {
		brute::sol();
		return;
	}

	subtaskc::sol();

}
/*

0 1
5 2
2 1 3 9 7
-7 -4 1 2 9

8 -9 1
-1 -9 20

*/
signed main() {

	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);

	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);

	int t = 1;
	cin >> cid >> t;
	while (t--) {
		sol();

	}

	return 0;
}