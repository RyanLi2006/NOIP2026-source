#include <bits/stdc++.h>
#define ll long long
#define in __int128
using namespace std;
int C;

const int N = 5e5 + 10;

ll sum[N],z[N];

int x[N],n,a[N],q,nxt[N],h[N];

void solve()
{
	cin >> n >> q;h[n + 1] = 0;
	for(int i = 1;i <= n;++ i) cin >> a[i],h[i] = a[i],sum[i] = sum[i - 1] + a[i],z[i] = a[i] - sum[i - 1];
	for(int i = 1;i <= n;++ i)
	{
		int x = i;nxt[i] = i;
		while(z[x + 1] == z[i]) ++ x;
		nxt[i] = x;
		i = x;
	}
//	for(int i = 1;i <= n;++ i) cout << z[i] << "\n";
	for(int i = 1;i <= n;++ i) cin >> x[i];
	ll b,y;ll r;
	if(C > 14 && C < 18)
	{
		while(q --)
		{
			cin >> b >> y >> r;
//			cout << b << "\n";
			int t = upper_bound(x + 1,x + n + 1,y + r) - x - 1;
//			cout << min(t,f) << "\n";
			for(int i = 1;i <= n;++ i) if(z[i] > b){t = min(t,i - 1);break;}
			cout << sum[t] + b << " ";
		}
		cout << "\n";
	}
	if(C >= 1 && C <= 2 || C == 0)
	{
		while(q --)
		{
			for(int i = 1;i <= n;++ i) a[i] = h[i];
			cin >> b >> y >> r;
			int s = 0;
			for(int i = 1;i <= n;++ i)
			{
				if(x[i] > y)
				{
					r -= x[i] - y,s = i;break;
				}
			}
			if(!s) {cout << b << " ";continue;}
			if(r <= 0) {cout << b << " ";continue;}
			a[s] = 0;
			int p = 1;
			while(1)
			{
				if(p)
				{
					int f = s;
					while(!a[s] && s <= n) ++ s;
					if(s == n + 1) {cout << b << " ";break;}
					r -= x[s] - x[f];
					if(a[s] <= b) b += a[s],a[s] = 0;
					else p = 0;if(r <= 0){cout << b << " ";break;}
				}else
				{
					int f = s;
					while(!a[s] && s >= 1) -- s;
					if(s == 0) {cout << b << " ";break;}
					r -= x[f] - x[s];
					
					if(a[s] <= b) b += a[s],a[s] = 0;
					else p = 0;if(r < 0){cout << b << " ";break;}
				}
			}
		}
		cout << "\n";
	}
}

signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int T;
	cin >> C >> T;
	while(T --) solve();
	return 0;
}
/*
*/
