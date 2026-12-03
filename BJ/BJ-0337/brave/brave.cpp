#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 500005;

ll c, t, n, q, b, y, r, tx;
ll a[N], x[N];

int findy(int yy)
{
	int ss = 0, tt = n;
	while(tt - ss)
	{
		if(y < x[(ss + tt) / 2 + 1]) tt = (ss + tt) / 2;
		else ss = (ss + tt) / 2 + 1;
	}
	return ss;
}

void play1(int ss, int tt, bool st);
void play2(int ss, int tt, bool st);

void play1(int ss, int tt, bool st)
{
	int tmp = tt;
	while(r >= x[tt] - y && b >= a[tt] && tt <= n)
		r -= x[tt] - y, y = x[tt], b += a[tt], tt++;
	if(st && tmp == tt) return ;
	if(r >= x[tt] - y && tt <= n) play2(ss, tt, tmp == tt);
}

void play2(int ss, int tt, bool st)
{
	int tmp = ss;
	while(r >= y - x[ss] && b >= a[ss] && ss >= 1)
		r -= y - x[ss], y = x[ss], b += a[ss], ss--;
	if(st && tmp == ss) return ;
	if(r >= y - x[ss] && ss >= 1) play1(ss, tt, tmp == ss);
}

int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	cin >> c >> t;
	while(t--)
	{
		cin >> n >> q;
		for(int i = 1; i <= n; i++) cin >> a[i];
		for(int i = 1; i <= n; i++) cin >> x[i];
		while(q--)
		{
			cin >> b >> y >> r;
			if(15 <= c && c <= 17) tx = 0;
			else if(18 <= c && c <= 19 && tx != 0) ;
			else tx = findy(y);
			play1(tx, tx + 1, 0); cout << b << " ";
		}
		cout << endl;
	}
	
	return 0;
}