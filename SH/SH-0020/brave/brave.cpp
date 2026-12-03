#include <bits/stdc++.h>
using namespace std;
#define int long long
int C, t, n, q, a[500005], b[500005], sum[500005], st[2][22][500005], lg[500005];
int query(int l, int r, int tp){
	int k = lg[r - l + 1];
	return max(st[tp][k][l], st[tp][k][r - (1 << k) + 1]);
}
int go(int val, int l, int r, int x, int tim, int tp){
	//cout << val << " " << l << " " << r << " " << x << " " << tim << " " << tp << endl;
	if (a[l] > val && a[r] > val){
		return val;
	}
	if (l == 0 && tp == 1){
		return val;
	}
	if (r == n + 1 && tp == 0){
		return val;
	}
	if (tp == 0){
		/*int ed = n + 1;
		for (int i = r; i <= n; i++){
			if (val - sum[r - 1] < a[i] - sum[i - 1]){
				ed = i;
				break;
			}
		}*/
		int ed = r - 1;
		for (int i = 20; i >= 0; i--){
			if (ed + (1 << i) > n){
				continue;
			}
			ed += (1 << i);
			if (query(r, ed, 0) > val - sum[r - 1]){
				ed -= (1 << i);
			}
		}
		ed++;
		if (b[ed] - x >= tim){
			int tmp = upper_bound(b + r, b + ed, x + tim) - b - 1;
			if (r <= tmp){
				val += sum[tmp] - sum[r - 1];
			}
			return val;
		}
		val += sum[ed - 1] - sum[r - 1];
		if (ed == n + 1){
			return val;
		}
		return go(val, l, ed, b[ed], tim - (b[ed] - x), 1);
	}
	else{
		/*int ed = 0;
		for (int i = l; i >= 1; i--){
			if (val + sum[l] < a[i] + sum[i]){
				ed = i;
				break;
			}
		}*/
		int ed = l + 1;
		for (int i = 20; i >= 0; i--){
			if (ed - (1 << i) < 1){
				continue;
			}
			ed -= (1 << i);
			if (query(ed, l, 1) > val + sum[l]){
				ed += (1 << i);
			}
		}
		ed--;
		if (x - b[ed] >= tim){
			int tmp = lower_bound(b + ed + 1, b + l + 1, x - tim) - b;
			if (tmp <= l){
				val += sum[l] - sum[tmp - 1];
			}
			return val;
		}
		val += sum[l] - sum[ed];
		if (ed == 0){
			return val;
		}
		return go(val, ed, r, b[ed], tim - (x - b[ed]), 0);
	}
}
signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin >> C >> t;
	lg[0] = -1;
	for (int i = 1; i <= 500000; i++){
		lg[i] = lg[i / 2] + 1;
	}
	while (t--){
		cin >> n >> q;
		sum[0] = 0;
		for (int i = 1; i <= n; i++){
			cin >> a[i];
			sum[i] = sum[i - 1] + a[i];
		}
		for (int i = 1; i <= n; i++){
			cin >> b[i];
		}
		for (int i = 1; i <= n; i++){
			st[0][0][i] = a[i] - sum[i - 1];
			st[1][0][i] = a[i] + sum[i];
		}
		for (int i = 1; i <= 20; i++){
			for (int j = 1; j + (1 << (i - 1)) <= n; j++){
				st[0][i][j] = max(st[0][i - 1][j], st[0][i - 1][j + (1 << (i - 1))]);
				st[1][i][j] = max(st[1][i - 1][j], st[1][i - 1][j + (1 << (i - 1))]);
			}
		}
		b[0] = -1e18;
		b[n + 1] = 1e18;
		while (q--){
			int val, x, tim;
			cin >> val >> x >> tim;
			int r = upper_bound(b + 1, b + n + 1, x) - b;
			cout << go(val, r - 1, r, x, tim, 0) << " ";
		}
		cout << endl;
	}
	return 0;
}
