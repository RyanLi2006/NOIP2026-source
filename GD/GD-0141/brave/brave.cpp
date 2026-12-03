#include<iostream>
#include<algorithm>

using namespace std;
typedef long long ll;

const int N = 5e5 + 10;
int c, tt, n, q, a[N], x[N], b, y, mxp[N], mxs[N];
ll t, s[N], preneed[N];

ll solve_small(){
	int l = lower_bound(x + 1, x + n + 1, y) - x;
	int r = l-1, c = 0; bool fg = 1;
	while(t >= 0){
		if(fg){
			if(r+1 > n) break;
			t -= x[r+1] - y;
			if(t < 0) break;
			if(b + (s[r] - s[l-1]) >= mxs[r+1]){
				r = upper_bound(x + 1, x + n + 1, x[r+1]+t) - x - 1;
				break;
			}
			else{
				y = x[r+1];
				if(b + (s[r] - s[l-1]) >= a[r+1]) r++, c = 0;
				else fg ^= 1, c++;
			}
			
		}
		else{
			if(l-1 < 1) break;
			t -= y - x[l-1];
			if(t < 0) break;
			if(b + (s[r] - s[l-1]) >= mxp[l-1]){
				l = lower_bound(x + 1, x + n + 1, x[l-1]-t) - x;
				break;
			}
			else{
				y = x[l-1];
				if(b + (s[r] - s[l-1]) >= a[l-1]) l--, c = 0;
				else fg ^= 1, c++;
			}
		}
		if(c >= 2) break;
	}
	return b + (s[r] - s[l-1]);
}

ll solveC(){
	ll r1 = upper_bound(preneed + 1, preneed + n + 1, b) - preneed - 1;
	ll r2 = upper_bound(x + 1, x + n + 1, y+t) - x - 1;
	return b + s[min(r1, r2)];
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> tt;
	while(tt--){
		cin >> n >> q;
		for(int i = 1; i <= n; i++) cin >> a[i];
		for(int i = 1; i <= n; i++) cin >> x[i];
		for(int i = 1; i <= n; i++) s[i] = s[i-1] + a[i];
		for(int i = 1; i <= n; i++) mxp[i] = max(mxp[i-1], a[i]);
		mxs[n+1] = 0;
		for(int i = n; i >= 1; i--) mxs[i] = max(mxs[i+1], a[i]);
		for(int i = 1; i <= n; i++) preneed[i] = max(preneed[i-1], a[i]-s[i-1]);
		while(q--){
			cin >> b >> y >> t;
			if(y < x[1]){
				cout << solveC();
			}
			else{
				cout << solve_small();
			}
			if(q > 0) cout << ' ';
		}
		cout << '\n';
	}
	return 0;
}
