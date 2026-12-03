#include<bits/stdc++.h>
#define ll long long 
using namespace std;
const int N = 5e5 + 5;
int c, T, n, q, cnt, a[N], x[N], lg[N];
ll sum[N], st1[N][20], st2[N][20];
ll qry(int l, int r, bool f)
{
	int k = lg[r - l + 1];
	if(!f) return max(st1[l][k], st1[r - (1 << k) + 1][k]);
	else return max(st2[l][k], st2[r - (1 << k) + 1][k]);
}
int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> T;
	while(T--)
	{
		lg[0] = -1;
		cin >> n >> q;
		for(int i = 1;i <= n;i++)
			for(int j = 0;j < 20;j++)
				st1[i][j] = st2[i][j] = -1e18;
		for(int i = 1;i <= n;i++)
		{
			cin >> a[i];
			lg[i] = lg[i / 2] + 1;
			sum[i] = sum[i - 1] + a[i];
			st1[i][0] = a[i] - sum[i - 1];
			st2[i][0] = a[i] + sum[i];
		}
		for(int i = 1;i <= n;i++) cin >> x[i];
		for(int j = 1;j <= lg[n];j++)
			for(int i = 1;i + (1 << j) - 1 <= n;i++)
			{
				st1[i][j] = max(st1[i][j - 1], st1[i + (1 << j) - 1][j - 1]);
				st2[i][j] = max(st2[i][j - 1], st2[i + (1 << j) - 1][j - 1]);
			}
		while(q--)
		{
			int b, y;
			ll t;
			cin >> b >> y >> t;
			int p = 0, q = n + 1, ys = y, d = 1;
			bool fl = 0, fr = 0;
			while((!fl || !fr) && t > 0)
			{
				if(d)
				{
					if(ys > x[n]) break;
					int s = lower_bound(x + p + 1, x + n + 1, y) - x;
					p = s;
					int l = s, r = n;
					while(l <= r)
					{
						int mid = l + r >> 1;
						if(qry(s, mid, 0) <= b - sum[s - 1] && x[mid] - y <= t) l = mid + 1;
						else r = mid - 1;
					}
					if(l == s)
					{
						ll tp = t;
						t -= min(t, (ll)x[s] - y); y = min((ll)x[s], y + tp); 
						d ^= 1; fl = 1; p--;
						continue; 
					}
					fl = 0; b += sum[l - 1] - sum[s - 1]; t -= x[l] - y; y = x[l];
					if(l > n) break;
					d ^= 1;
				}else
				{
					if(ys < x[1]) break;
					int l = 1, r = min(q - 1, p), e;
					while(l <= r)
					{
						int mid = l + r >> 1;
						if(x[mid] < y) l = mid + 1, e = mid;
						else r = mid - 1;
					}
					q = e;
					l = 1, r = e;
					while(l <= r)
					{
						int mid = l + r >> 1;
						if(qry(mid, e, 1) <= b + sum[e] && y - x[mid] <= t) r = mid - 1;
						else l = mid + 1;
					}
					if(r == e) 
					{
						ll tp = t;
						t -= min(t, (ll)y - x[e]); y = max((ll)x[e], y - tp);
						d ^= 1; fr = 1; q++;
						continue; 
					}
					fr = 0; b += sum[e] - sum[r]; t -= y - x[r]; y = x[r];
					if(r < 1) break;
					d ^= 1;
				}
			}
			cout << b << " ";
		}
		cout << "\n";
	}
	return 0;
}
