#include<bits/stdc++.h>
# define int long long
# define N 500005
# define rep(i, j, k) for (int i = j; i <= k; ++i)
# define per(i, j, k) for (int i = j; i >= k; --i)
using namespace std;

int c, T, n, q, a[N], x[N], pre[N];
struct qu
{
	signed l, r;
	int sum;
    signed need;
	qu operator+(const qu &x)const{return {min(l, x.l), max(r, x.r), sum + x.sum, need};}
} qian[N][33], hou[N][33], stk[100], tmp[100];
int r, cq[N], ch[N];
signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false); cin.tie(0), cout.tie(0);
	cin >> c >> T;
	rep(t, 1, T)
	{
		cin >> n >> q;
        rep(i, 0, n + 1) cq[i] = ch[i] = 0;
		rep(i, 1, n) cin >> a[i], pre[i] = pre[i - 1] + a[i];
		rep(i, 1, n) cin >> x[i];
	//	if (t == 203) {cerr << n << ' ' << q << endl; rep(i, 1, n) cerr << a[i] << ' '; rep(i, 1, n) cerr << x[i] << ' '; cerr << endl;}
		r = 0;
		rep(i, 1, n)
		{
			stk[++r] = {(signed) i, (signed) i, a[i], (signed) a[i]};
			int tmpr = 0, sum = 0;
			while (r)
			{
				if (r >= 2 && sum + stk[r].sum >= stk[r - 1].need)
					stk[r - 1] = stk[r] + stk[r - 1];
				else
					tmp[++tmpr] = stk[r], sum += stk[r].sum;
				--r;
			}
			cq[i] = r = tmpr; rep(j, 1, tmpr) qian[i][j] = stk[j] = tmp[tmpr - j + 1];
		}
		r = 0;
		per(i, n, 1)
		{
			stk[++r] = {(signed) i, (signed) i, a[i], (signed) a[i]};
			int tmpr = 0, sum = 0;
			while (r)
			{
				if (r >= 2 && sum + stk[r].sum >= stk[r - 1].need)
					stk[r - 1] = stk[r] + stk[r - 1];
				else
					tmp[++tmpr] = stk[r], sum += stk[r].sum;
				--r;
			}
			ch[i] = r = tmpr; rep(j, 1, tmpr) hou[i][j] = stk[j] = tmp[tmpr - j + 1];
		}
		rep(i, 1, q)
		{
			int b, y, r; cin >> b >> y >> r; int pos = y, ans = b;
		//	if (t == 203) cerr << b << ' ' << y << ' ' << r << endl;
			int plc = lower_bound(x + 1, x + n + 1, y) - x, nowq = cq[plc - 1], nowh = ch[plc], dir = 1;
			while (r > 0)
				if (dir)
				{
					if (!nowh) break;
					while (nowh > 0)
					{
						qu now = hou[plc][nowh];
                    //    cout << "hou" << now.l << ' ' << now.r << ' ' << now.sum << ' ' << now.need << endl;
					//	cout << pos << ' ' << x[now.l] << ' ' << r << endl;
						r -= x[now.l] - pos; pos = x[now.l]; if (r < 0) break;
						if (ans < now.need) {if (nowq && ans < qian[plc - 1][nowq].need) r = 0; break;}
						if (r > x[now.r] - x[now.l])
						{
							r -= x[now.r] - x[now.l];
							ans += now.sum;
                            pos = x[now.r];
							--nowh;
						}
						else
						{
							int fin = pos + r, pp = upper_bound(x + 1, x + n + 1, fin) - x - 1;
							ans += pre[pp] - pre[now.l - 1];
							r = 0; break;
						}
					}
					if (!nowh) break;
					dir = !dir;
				}
				else
				{
					if (!nowq) break;
					while (nowq > 0)
					{
						qu now = qian[plc - 1][nowq];
					//	cout << "qian" << now.l << ' ' << now.r << ' ' << now.sum << ' ' << now.need << endl;
					//	cout << pos << ' ' << x[now.r] << ' ' << r << endl;
						r -= pos - x[now.r]; pos = x[now.r]; if (r < 0) break;
						if (ans < now.need) {if (nowh && ans < hou[plc][nowh].need) r = 0; break;}
						if (r > x[now.r] - x[now.l])
						{
							r -= x[now.r] - x[now.l];
							ans += now.sum;
                            pos = x[now.l];
							--nowq;
						}
						else
						{
							int fin = pos - r, pp = lower_bound(x + 1, x + n + 1, fin) - x;
							ans += pre[now.r] - pre[pp - 1];
							r = 0; break;
						}
					}
					if (!nowq) break;
					dir = !dir;
				}
			cout << ans << ' ';
		}
		cout << '\n';
	}
	return 0; 
}
