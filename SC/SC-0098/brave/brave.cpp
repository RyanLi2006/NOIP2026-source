#include <bits/stdc++.h>
#define ll long long
using namespace std;
template <typename T>
void read(T& x)
{
	x = 0; int f = 0, v = getchar();
	while(v != EOF && (v != '-') && (v < '0' || v > '9')) v = getchar();
	if(v == '-') f = 1, v = getchar();
	while(v >= '0' && v <= '9') x = (x << 3) + (x << 1) + (v & 15), v = getchar();
	if(f) x = -x;
}
template <typename T>
void write(T x)
{
	if(x < 0) putchar('-'), x = -x;
	if(x < 10) putchar(x | 48);
	else write(x/10), putchar((x%10)|48);
}
const int maxn = 5e5;
const int maxm = 19;

int cid, t, n, q;
ll pos;
ll gj;
ll ntm;
int a[maxn + 5];
ll x[maxn + 5];
int ql[maxn + 5];
int qr[maxn + 5];
int lg[maxn + 5];
ll sum[maxn + 5];
int st[maxm + 1][maxn + 1];
int query(int l, int r)
{
	int s = lg[r-l+1];
	return max(st[s][l], st[s][r-(1<<s)+1]);
}

ll getans(ll gj, ll pos, ll ntm)
{
	if(pos > x[n]) return gj;
	int np = lower_bound(x + 1, x + n + 1, pos) - x;
 	if(x[np] - pos > ntm) return gj;
	ntm -= (x[np] - pos);
	int l = np, r = np, op = 0, lst = 1;
	if(gj >= a[np]) gj += a[np];
	else
	{
		if(np-1 == 0) return gj;
		if(a[np-1] > gj || ntm < x[np] - x[np-1]) return gj;
		gj += a[np-1], ntm -= x[np] - x[np-1];
		l = np-1, r = np-1;
		op = 1;
	}
	while(1)
	{
		int gcnt = 0;
		if(op == 0)//向右 
		{
			int yr = r;
			//cout << "FFF" << r << ' ' << qr[r] << endl;
			if(qr[r] == n+1) 
			{
				//cout << ntm << ' ' << *upper_bound(x+1, x+n+2, x[r]+ntm) << ' ' <<  gj << endl;
				return gj + sum[upper_bound(x+1, x+n+1+1, x[r]+ntm)-x-1] - sum[r]; 
			}
			if(x[qr[r]] - x[r] <= ntm) 
			{
				if(a[qr[r]] <= gj + sum[qr[r]-1] - sum[r])
				{
					ntm -= (x[qr[r]] - x[r]);
					gj += sum[qr[r]] - sum[r];
					r = qr[r];
				}
				else
				{
					gj += sum[qr[r]-1] - sum[r];
					ntm -= x[qr[r]] - x[r];
					if(x[qr[r]] - x[l] <= ntm) ntm -= x[qr[r]] - x[l], r = qr[r]-1, op = !op;
					else return gj;
				}
			}
			else
			{
				int nxt = upper_bound(x+1, x+n+1+1, x[r]+ntm)-x-1;
				//cout << "nxt" << nxt << endl;
				gj += sum[nxt] - sum[r];
				return gj;
			}
			gcnt += r > yr;
		}
		else
		{
			int yl = l;
			if(ql[l] == 0) return gj + sum[l-1] - sum[lower_bound(x+1, x+n+1, x[l]-ntm)-x-1]; 
			if(x[l] - x[ql[l]] <= ntm) 
			{
				if(a[ql[l]] <= gj + sum[l-1] - sum[ql[l]])
				{
					ntm -= (x[l] - x[ql[l]]);
					gj += sum[l-1] - sum[ql[l]-1];
					l = ql[l];
				}
				else
				{
					gj += sum[l-1] - sum[ql[l]];
					ntm -= x[l] - x[ql[l]];
					if(x[r] - x[ql[l]] <= ntm) ntm -= x[r] - x[ql[l]], l = ql[l]+1, op = !op;
					else return gj;
				}
			}
			else
			{
				int nxt = lower_bound(x+1, x+n+1, x[l]-ntm)-x;
				gj += sum[l-1] - sum[nxt-1];
				return gj;
			}
			gcnt += l < yl;
		}
		if(gcnt == 0 && lst == 0) break;
		lst = gcnt;
	}
	return gj;
}
void solve()
{
	read(n), read(q);
	for(int i = 2; i <= n; ++i)
		lg[i] = lg[i/2] + 1;
	for(int i = 1; i <= n; ++i)
		read(a[i]), sum[i] = sum[i-1] + a[i], st[0][i] = a[i];
	for(int i = 1; i <= n; ++i)
		read(x[i]);
	x[n+1] = 1e18+1, x[0] = -1e18-1;
	for(int i = 1; i <= lg[n]; ++i)
		for(int j = 1; j + (1 << i) - 1 <= n; ++j)
			st[i][j] = max(st[i-1][j], st[i-1][j+(1<<(i-1))]);
	for(int i = 1; i <= n; ++i)
	{
		int l = i+1, r = n;
		while(l < r)
		{
			int mid = (l + r) / 2;
			if(query(i, mid) > (a[i] << 1)) r = mid;
			else l = mid + 1;
		}
		if(query(i, l) <= (a[i] << 1)) qr[i] = n+1;
		else qr[i] = l;
		l = 1, r = i-1;
		while(l < r)
		{
			int mid = (l + r) / 2;
			if(query(mid, i) <= (a[i] << 1)) r = mid;
			else l = mid + 1;
		} 
		if(query(l, i) <= (a[i] << 1)) --l;
		ql[i] = l;
	}
	while(q--)
	{
		read(gj), read(pos), read(ntm);
		write(getans(gj, pos, ntm));
		if(q) putchar(' ');
	}
	putchar('\n');
}
int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	read(cid), read(t);
	while(t--) solve();
	return 0;
}
