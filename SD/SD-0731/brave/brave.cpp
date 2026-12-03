#include<bits/stdc++.h>
#define int long long
using namespace std;
int t, n, q, c, a[501000], x[501000], flag[501000], sum[501000];
void solve(){
	cin >> n >> q;
	for(int i = 1;i <= n;i++){
		cin >> a[i];
	}
	for(int i = 1;i <= n;i++){
		cin >> x[i];
	}
	x[n + 1] = INT_MAX;
	if(15 <= c && c <= 17){
		int summ = 0;
		for(int i = 1;i <= n;i++){
			sum[i] = sum[i - 1] + a[i];
			summ += a[i];
			a[i] = a[i] - (summ - a[i]);
		}
		for(int i = 1;i <= n;i++){
			a[i] = max(a[i - 1], a[i]);
		}
		while(q--){
			int val, pos, ti;
			cin >> val >> pos >> ti;
			int l = 1, r = upper_bound(x + 1, x + n + 1, ti + pos) - x - 1;
//			cout << l << " " << r << "\n";
			int tt = upper_bound(a + l, a + r + 1, val) - a - 1;
//			cout << tt << "\n"; 
			cout << sum[tt] + val << " ";
		}
		cout << "\n";
		return;
	}
	else{
		while(q--){
			int val, pos, ti;
			cin >> val >> pos >> ti;
			int now = lower_bound(x + 1, x + n + 1, pos) - x - 1;
			int cnt = 0, temp = 1;
			vector<int> v;
			for(int i = 1;i <= n;i++) flag[i] = 0;
			while(true){
				if(temp == 1){
					int nxt = now + 1;
					if(nxt > n) break;
					if(x[nxt] - pos + cnt > ti) break;
					cnt += x[nxt] - pos;
					pos = x[nxt];
					now = nxt;
					if(flag[nxt]) continue;
					if(val >= a[nxt]){
						val += a[nxt];
						flag[nxt] = 1;
					}
					else{
						temp = 0;
					}
				}
				else{
					int nxt = now - 1;
					if(nxt < 1) break;
					if(pos - x[nxt] + cnt > ti) break;
					cnt += pos - x[nxt];
					pos = x[nxt];
					now = nxt;
					if(flag[nxt]) continue;
					if(val >= a[nxt]){
						val += a[nxt];
						flag[nxt] = 1;
					}
					else{
						temp = 0;
					}
				}
			}
			cout << val << " ";
		}
		cout << "\n";
		return;
	}
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	while(t--) solve();
	return 0;
}

