#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

const ll INF = 1e17;

template<typename T>
struct ST{
	vector<vector<T>> st;
	ST(const vector<T>& v){
		st.resize(__lg(v.size()) + 1, vector<T>(v.size()));
		st[0] = v;
		for(int i = 0; i < __lg(v.size()); i++){
			for(int j = 1; j + (1 << i) < v.size(); j++)
				st[i + 1][j] = max(st[i][j], st[i][j + (1 << i)]);
		}
	}
	T query(int l, int r){
		int p = __lg(r - l + 1);
		return max(st[p][l], st[p][r - (1 << p) + 1]);
	}
};

void solve(){
	int n, q;
	cin >> n >> q;
	n += 2;
	vector<ll> a(n + 1), x(n + 1), sum(n + 1), s0(n + 1), s1(n + 1);
	for(int i = 2; i < n; i++)
		cin >> a[i];
	for(int i = 2; i < n; i++)
		cin >> x[i];
	x[1] = -(a[1] = a[n] = x[n] = INF);
	for(int i = 1; i <= n; i++)
		sum[i] = a[i] + sum[i - 1];
	for(int i = 1; i <= n; i++)
		s0[i] = a[i] - sum[i - 1], s1[i] = a[1] - (sum[n] - sum[i]);

	ST<ll> st0(s0), st1(s1);

	for(int i = 1; i <= q; i++){
		ll b, y, r;
		int f = 0;
		bool flag = 0;
		cin >> b >> y >> r;
		int la = lower_bound(x.begin() + 1, x.end(), y) - x.begin(), ra = la - 1;

		while(1){
			if(!f){
				if(y + r < x[ra + 1])
					break;
				if(b < a[ra + 1]){
					if(flag)
						break;
					f = 1;
					r -= x[ra + 1] - y;
					y = x[ra + 1];
					flag = 1;
					continue;
				}
				flag = 0;

				int d = upper_bound(x.begin() + ra + 1, x.end(), y + r) - x.begin() - 1;

				int l0 = ra + 1, r0 = d + 1;
				while(r0 - l0 > 1){
					int mid = (l0 + r0) >> 1;
					if(b - sum[r0] >= st0.query(ra + 1, mid))
						l0 = mid;
					else
						r0 = mid;
				}

				b += sum[l0] - sum[ra];
				ra = l0;
				r -= x[l0] - y;
				y = x[l0];
			}
			else{
				if(y - r > x[la - 1])
					break;
				if(b < a[la - 1]){
					if(flag)
						break;
					f = 0;
					r -= y - x[la - 1];
					y = x[la - 1];
					flag = 1;
					continue;
				}
				flag = 0;

				int d = lower_bound(x.begin() + 1, x.begin() + la, y - r) - x.begin();

				int l0 = la - 1, r0 = d;
				while(abs(r0 - l0) > 1){
					int mid = (l0 + r0) >> 1;
					if(b - sum[n] + sum[l0 - 1] >= st1.query(mid, la - 1))
						l0 = mid;
					else
						r0 = mid;
				}

				b += sum[la - 1] - sum[l0 - 1];
				la = l0;
				r -= y - x[l0];
				y = x[l0];
			}
		}

		cout << b << ' ';
	}
	cout << '\n';
}

int main(){
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);

	int c, t;
	cin >> c >> t;
	while(t--)
		solve();

	return 0;
}