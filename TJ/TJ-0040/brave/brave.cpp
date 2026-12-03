#include <bits/stdc++.h>
#define ll long long
using namespace std;

const int N = 5e5 + 10;
int c, t, n, q;
bool flag[N], vis[N];
ll a[N], x[N], s[N];
vector <ll> delt, minp;
map <ll, ll> mp;

void solve1() {
	while(t--) {
		cin >> n >> q;
		for(int i=1; i<=n; i++) cin >> a[i];
		for(int i=1; i<=n; i++) cin >> x[i];

		while(q--) {
			ll b, y, r; cin >> b >> y >> r;
			for(int i=1; i<=n; i++) flag[i] = 1, vis[i] = 0;

			int curp = lower_bound(x+1, x+n+1, y) - x - 1;
			//if(r > 1000000000) break;
			int edge = 1;
			while(1) {
				if(!r) break;
				if(curp >= n && edge == 1) break;
				if(curp <= 1 && edge == -1) break;
				ll dis = abs(x[curp+edge] - y);
				r -= dis; curp += edge; y = x[curp];
				if(r < 0) break;
				if(flag[curp]) {
					if(b >= a[curp]) flag[curp] = false, b += a[curp];
					else {
						if(vis[curp]) break;
						vis[curp] = 1;
						edge = -edge;
					}
				}
			}
			cout << b << " ";
		}
		cout << "\n";
	}
}

void solve2() {
	while(t--) {
		cin >> n >> q;
		for(int i=1; i<=n; i++) cin >> a[i];
		for(int i=1; i<=n; i++) cin >> x[i];

		mp.clear(); delt.clear(); delt.push_back(0);
		minp.clear(); minp.push_back(LLONG_MAX);
		for(int i=1; i<=n; i++) s[i] = s[i-1] + a[i];
		for(int i=1; i<=n; i++) {
			if(a[i] > s[i-1]) {
				delt.push_back(a[i] - s[i-1]);
				minp.push_back(LLONG_MAX);
				if(!mp.count(a[i]-s[i-1])) mp[a[i]-s[i-1]] = i;
			}
		}
		sort(delt.begin(), delt.end());
		ll curminp = LLONG_MAX;
		for(int i=delt.size()-1; i>0; i--) {
			curminp = min(curminp, mp[delt[i]]);
			minp[i] = curminp;
		}

		while(q--) {
			ll b, y, r; cin >> b >> y >> r;
			ll r_pos = upper_bound(x+1, x+n+1, y+r) - x - 1;
			ll max_pos = n, max_id;
			if(delt.size() > 1) {
				max_id = upper_bound(delt.begin()+1, delt.begin()+delt.size(), b) - delt.begin();
				if(max_id <= delt.size()-1) max_pos = minp[max_id] - 1;
			}
			ll pos = min(r_pos, max_pos);
//			if(b + s[pos] == 64) {
//				cout << r_pos << " " << max_pos << " " << b << " " << s[pos] << "\n";
//				cout << y  << " " << r << " " << y+r << " " << x[1] << "\n";
//				cout << b << " " << a[1] << " " << max_id << " " << delt[max_id] << " " << mp[delt[max_id]] << "\n";
//			}
			cout << b + s[pos] << " ";

		}
		cout << "\n";
	}
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);

	cin >> c >> t;

	if(15 <= c && c <= 17) solve2();
	else solve1();

	return 0;
}
