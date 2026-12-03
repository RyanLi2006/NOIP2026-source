#include <bits/stdc++.h>
#define LMT 0x3f3f3f3f3f3f3f3f
using namespace std;
const int N = 5e5 + 5;
typedef long long ll;
ll c,t,n,q,a[N],x[N],b[N],y[N],r[N],fa[N],fx[N];
ll sum[N];
ll nxt,lft,rht;
ll flag,dr;

void ret() {
	for(int i = 0; i <= n + 1; i ++) {
		a[i] = fa[i];
		x[i] = fx[i];
	}
}

ll bnsrch(ll atk,ll dis, ll stp) {
	int ans = 1,l = 1, r = n,mid;
	while (l <= r) {
		mid = (l + r) >> 1;
		if (x[mid] < atk + sum[mid - 1]) {
			ans = atk + 1;
			l = mid + 1;
		}else r = mid - 1;
	}
	return ans;
}

int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	if (c <= 9) while (t --) {
		cin >> n >> q;
		for(int i = 1; i <= n; i ++) cin >> fa[i];
		for(int i = 1; i <= n; i ++) cin >> fx[i];
		x[n + 1] = LMT,x[0] = LMT;
		for(int i = 1; i <= q; i ++) {
			ret();
			cin >> b[i] >> y[i] >> r[i];
			if (y[i] > x[n]) {
				cout << b[i] << ' ';
				continue;
			}
			for(int j = 1; j <= n; j ++) {
				if (x[j] >= y[i]) {
					nxt = j;
					break;
				}
			}
			rht = nxt,lft = nxt - 1;
			flag = 0,dr = 1;
			while (nxt <= n && nxt >= 1 && llabs(x[nxt] - y[i]) <= r[i]) {
				r[i] -= llabs(x[nxt] - y[i]);
				y[i] = x[nxt];
				if (b[i] >= a[nxt]) {
					b[i] += a[nxt];
					if (dr == 1) {
						rht ++;
						nxt = rht;
					}else {
						lft --;
						nxt = lft;
					}
					flag = 0;
				}else {
					flag ++;
					if (flag == 2) break;
					dr = -dr;
					if (dr == 1) {
						nxt = rht;
					}else {
						nxt = lft;
					}
				}
			}
			cout << b[i] << ' ';
		}
		cout << endl;
	}else while (t --) {
		cin >> n >> q;
		for(int i = 1; i <= n; i ++) cin >> a[i];
		for(int i = 1; i <= n; i ++) {
			cin >> x[i];
			sum[i] = sum[i - 1] + a[i];
		}
		for(int i = 1; i <= q; i ++) {
			cin >> b[i] >> y[i] >> r[i];
			for(int j = 1; j <= n; j ++) {
				if (b[i] < a[i] || x[i] - y[i] > r[i]) break;
				b[i] += a[i];
			}
			cout << b[i] << ' ';
		}
		cout << endl;
	}
	return 0;
}
