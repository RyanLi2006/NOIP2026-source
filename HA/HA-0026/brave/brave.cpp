#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

const int N = 5e5 + 5;

int n, q, lg;
ll a[N], x[N], maxn;
ll sum[N], pre[N][25], suf[N][25];

ll query(ll st[][25], int l, int r){
	int len = r - l + 1, g = log2(len);
	return max(st[l][g], st[r - (1 << g) + 1][g]);
}

int find(int x, ll b, int op){
	if (op == 1){
		int l = x + 1, r = n + 1, mid;
		while (l < r){
			mid = l + r >> 1;
			if (query(suf, x + 1, mid) > b - sum[x]) r = mid;
			else l = mid + 1;
		}
		return r;
	}
	else {
		int l = 0, r = x - 1, mid;
		while (l < r){
			mid = l + r + 1 >> 1;
			if (query(pre, mid, x - 1) > b + sum[x - 1]) l = mid;
			else r = mid - 1;
		}
		return l;
	}
}

int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	
	int C, T; cin >> C >> T;
	while (T--){
		cin >> n >> q;
		for (int i = 1; i <= n; i++) cin >> a[i];
		for (int i = 1; i <= n; i++) cin >> x[i];
		for (int i = 1; i <= n; i++) sum[i] = sum[i - 1] + a[i];
		for (int i = 0; i <= n; i++) pre[i][0] = a[i] + sum[i];
		for (int i = 0; i <= n; i++) suf[i][0] = a[i] - sum[i - 1];
		
		lg = log2(n);
		for (int k = 1; k <= lg; k++){
			for (int i = 0; i + (1 << k) - 1 <= n; i++){
				pre[i][k] = max(pre[i][k - 1], pre[i + (1 << k - 1)][k - 1]);
				suf[i][k] = max(suf[i][k - 1], suf[i + (1 << k - 1)][k - 1]);
			}
		}
		
		while (q--){
			ll b, y, tim; cin >> b >> y >> tim;
			int l = lower_bound(x + 1, x + 1 + n, y) - x, r = l - 1;
			int tl = l, tr = r;
			tim -= x[l] - y;
						
			int now = l;
			while (tim >= 0){
				int ed = find(r, b, 1);
//				cout << "ed" << ed << endl;
				if (ed == n + 1 || x[ed] - x[now] > tim){
					int id = upper_bound(x + r + 1, x + n + 1, x[now] + tim) - x - 1;
					if (id >= r + 1) b += sum[id] - sum[r];
					tim = -1;
					break;
				}
				tim -= x[ed] - x[now], b += sum[ed - 1] - sum[r], r = ed - 1, now = ed;
				
				int st = find(l, b, 0);
//				cout << "st" << st << endl;
				if (st == 0 || x[now] - x[st] > tim){
					int id = lower_bound(x + 1, x + l, x[now] - tim) - x;
					if (id <= l - 1) b += sum[l - 1] - sum[id - 1];
					tim = -1;
					break;
				}
				tim -= x[now] - x[st], b += sum[l - 1] - sum[st], l = st + 1, now = st;
				
				if (tl == l && tr == r) break;
				tl = l, tr = r;
			}
			cout << b << ' ';
		}
		cout << '\n';
	}

	return 0;	
}
/*
0 1
6 1
30 30 1 1 1 1
-6 -4 -2 0 2 4
29 -5 1

*/
