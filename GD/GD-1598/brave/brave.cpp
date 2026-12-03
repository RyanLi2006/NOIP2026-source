#include <bits/stdc++.h>
#define int long long
using namespace std;

struct chall
{
	int at,xx,tt,id,ans;
	bool operator <(const chall &o) const
	{
		return id < o.id;
	}
} cha[500005];
bool cmp(chall x,chall y)
{
	return x.xx < y.xx;
}
struct dd
{
	int t,aa;
} an[500005];
int a[500005],x[500005],n,q,ld = 0;
bool ddd;
void soso(int at,int xx,int tt)
{
	int now = 0,e[3] = {0,0,0},d = 1;
	for (int i = 1;i <= n;i++) if (x[i] > xx)
	{
		e[0] = i - 1,e[2] = i;
		break;
	}
	if (e[0] == e[2]) e[0] = -1;
	while (now <= tt && (at >= a[e[0]] || at >= a[e[2]]) && e[0] >= 0 && e[2] <= n)
	{
		now = now + (x[e[d + 1]] - xx) * d,xx = x[e[d + 1]];
		if (now > tt) break;
		if (a[e[d + 1]] <= at) 
		{
			at += a[e[d + 1]],e[d + 1] += d;
			//if (ddd) an[++ld].t = now,an[ld].aa = at;
		}
		else d = -d;
	}
	cout << at << " ";
}
void solve()
{
	ddd = true,ld = 0;
	cin >> n >> q;
	for (int i = 1;i <= n;i++) cin >> a[i];
	for (int i = 1;i <= n;i++) cin >> x[i];
	for (int i = 1;i <= q;i++)
	{
		cin >> cha[i].at >> cha[i].xx >> cha[i].tt;
		/*if (i != 1 && cha[i].xx != cha[i - 1].xx) ddd = false;*/
	}/*
	if (ddd)
	{
		sort(cha + 1,cha + q + 1,cmp);
		soso(cha[q].at,cha[q].xx,cha[q].tt);
		an[0].aa = 0,an[0].t = 1e18;
		int now = ld;
		for (int i = q;i >= 1;i--)
		{
			while (cha[i].tt < an[now].t) now--;
			cha[i].ans = an[now].aa;
		}
		sort(cha + 1,cha + q + 1);
		for (int i = 1;i <= q;i++) cout << cha[i].ans << " ";
	}*/
	for (int i = 1;i <= q;i++)
	{
		soso(cha[i].at,cha[i].xx,cha[i].tt);
	}
	cout << endl;
}

signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin >> c >> t;
	while (t--)
	{
		solve();
	}
	return 0;
}
