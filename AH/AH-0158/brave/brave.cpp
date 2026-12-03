#include<bits/stdc++.h>
using namespace std;
#define ll long long
int n, q;
ll a[500010], x[500010], s[500010];
struct ask {
	ll b, y, r, ans;
	int i;
}qe[500010];
struct require{
	ll b, r;
	bool allow(ll bb, ll rr){
		if (bb >= b && rr >= r)return true;
		else return false;
	}
}rq[500010];
int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);	cout.tie(0);
	int c, t;
	cin >> c >> t;
	while (t--)
	{
		cin >> n >> q;
		for (int i = 1; i <= n; i++)
			cin >> a[i], s[i] = s[i - 1] + a[i];
		for (int i = 1; i <= n; i++)
			cin >> x[i];
		for (int i = 1; i <= q; i++)
		{
			cin >> qe[i].b >> qe[i].y >> qe[i].r;
			qe[i].i = i;
		}
		if (0 <= c && c <= 9)
		{
			for (int i = 1; i <= q; i++)
			{
				ll b = qe[i].b, y = qe[i].y, r = qe[i]. r;
				int it = lower_bound (x + 1, x + n + 1, y) - x, dis_ = 1, edge_[2] = {it, it - 1};
				bool flag = false;
				while (r >= abs(y - x[it]))
				{
					r -= abs(y - x[it]);
					y = x[it];
					if (b >= a[it])
					{
						flag = false;
						b += a[it];
						edge_[dis_] += dis_ ? 1 : -1;
					}
					else
					{
						dis_ = !dis_;
						if (flag) break;
						flag = true;
					}
					it = edge_[dis_] + (dis_ ? 1 : -1);
					if (it > n || it <= 0)break;
				}
				cout << b << ' ';
			}
		}
		if (15 <= c && c <= 17) {
			rq[0].b = rq[0].r = 0;
			for (int i = 1; i <= n; i++)
			{
				rq[i].b = max(rq[i - 1].b, a[i] <= s[i - 1] ? 0 : a[i] - s[i - 1]);
				rq[i].r = rq[i - 1].r + (i > 1 ? (x[i] - x[i - 1]) : 0);
			}
			for (int i = 1; i <= q; i++){
				int l = 1, r = n;
				while (l < r){
					int mid = (l + r >> 1) + 1;
					if (rq[mid].allow(qe[i].b, qe[i].r - x[1] + qe[i].y))
						l = mid;
					else r = mid - 1;
				}
				cout << s[l] + qe[i].b << ' ';
			}
		}
		cout << endl;
	}
	cout.flush();
	fclose(stdin);	fclose(stdout);
	return 0;
}
