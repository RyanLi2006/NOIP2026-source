#include <bits/stdc++.h>
using namespace std;

#define rep(i, a, b) for(int i = (a); i <= (b); ++i)
#define repb(i, a, b) for(int i = (a); i >= (b); --i)

typedef long long ll;
const int N = 5e5 + 5;
const int LG = 19;

int C, T;
int n, q;
int a[N], x[N], st[N][20], lg[N], y;
ll sum[N], b, lft;

int get_max(int l, int r){
	if(r < l) return 0;
	int k = lg[r - l + 1];
	return max(st[l][k], st[r - (1 << k) + 1][k]);
}

void solve(){
	rep(i, 1, n){
		if(i != 1) lg[i] = lg[i >> 1] + 1;
		st[i][0] = a[i];
	}
	rep(j, 1, LG){
		rep(i, 1, n){
			if(i + (1 << j) - 1 > n) continue;
			st[i][j] = max(st[i][j - 1], st[i + (1 << j - 1)][j - 1]);
		}
	}
	rep(i, 1, n){
		sum[i] = sum[i - 1] + a[i];
	}
//	cout << x[1] << '\n';
	while(q--){
		cin >> b >> y >> lft;
		int flag = 1;
		int l = upper_bound(x + 1, x + 1 + n, y) - 1 - x;
		int r = upper_bound(x + 1, x + 1 + n, y) - x;
		while(l >= 1 && !flag || r <= n && flag){
//			cout << '&' << l << '*' << r << ' ' << flag << ' ' << b << '\n';
			if(flag){
				int L = r, R = n, pos = n;
				while(L <= R){
					int mid = L + R >> 1;
					if(get_max(r, mid) > b) pos = mid, R = mid - 1;
					else L = mid + 1;
				}
//				cout << get_max(3, 4) << '\n';
				if(lft < x[pos] - y){
					int t = upper_bound(x + 1, x + 1 + n, y + lft) - x - 1;
					if(t >= r) b += sum[t] - sum[r - 1];
					break;
				}
				lft -= x[pos] - y;
				y = x[pos];
				b += sum[pos - 1] - sum[r - 1];
				r = pos;
				if(a[r] > b){
					if(a[l] > b) break;
					flag = 0;
				}
				else b += a[r], r ++;
			}
			else{
				int L = 1, R = l, pos = 1;
				while(L <= R){
					int mid = L + R >> 1;
					if(get_max(mid, l) > b) pos = mid, L = mid + 1;
					else R = mid - 1;
				}
				if(lft < y - x[pos]){
					int t = lower_bound(x + 1, x + 1 + n, y - lft) - x;
					if(t <= l) b += sum[l] - sum[t - 1];
					break;
				}
				lft -= y - x[pos];
				y = x[pos];
				b += sum[l] - sum[pos];
				l = pos;
				if(a[l] > b){
					if(a[r] > b) break;
					flag = 1;
				}
				else b += a[l], l --;
			}
		}
		cout << b;
		if(q) cout << ' ';
	}
	cout << '\n';
}

int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	
	cin >> C >> T;
	while(T--){
		cin >> n >> q;
		rep(i, 1, n) cin >> a[i];
		rep(i, 1, n) cin >> x[i];
		solve();
	}
	
	return 0;
}
