#include<bits/stdc++.h>
using namespace std;
const int N = 5e5 + 5;
int n,q,a[N],x[N],nx[N][2],nnx[N][2];
long long pre[N],minn[N];//nownext[i][0] = left nownext[i][1] = right
bool f[N];
void init()
{
	cin >> n >> q;
	for(int i = 1;i <= n;i ++)
	{
		cin >> a[i];
	}
	for(int i = 1;i <= n;i ++)
	{
		cin >> x[i];
		nx[i][0] = i - 1;
		nx[i][1] = i + 1;
	}
}
void solve()
{
	init();//cin and clear
	while(q --)
	{
		long long b,y,r;
		cin >> b >> y >> r;
		for(int i = 1;i <= n;i ++)
		{
			nnx[i][1] = nx[i][1];
			nnx[i][0] = nx[i][0];
			f[i] = 0;
		}//clear
		nnx[n + 2][1] = upper_bound(x + 1,x + n + 1,y) - x;
		bool face = 1;
		long long now = y,wh = n + 2;
		while(r)
		{
			int nxt = nnx[wh][face];
			if(nxt == 0 || nxt == n + 1)
			{
				break;
			}
			long long len = abs(x[nxt] - now);
			if(len > r) break;
			r -= len;
			if(a[nxt] > b)
			{
				face = !face;
				if(!f[nxt]) f[nxt] = 1;
				else break;
			}
			else
			{
				b += a[nxt];
				nnx[nnx[nxt][0]][1] = nnx[nxt][1];
				nnx[nnx[nxt][1]][0] = nnx[nxt][0];
			}
			now = x[nxt];
			wh = nxt;
		}
		if(q)
		{
			cout << b << ' ';
		}
		else
		{
			cout << b;
		}
	}
	cout << '\n';
}
void solve2()
{
	int n,q;
	cin >> n >> q;
	for(int i = 1;i <= n;i ++)
	{
		cin >> a[i];
		pre[i] = pre[i - 1] + a[i];
		minn[i] = max(minn[i - 1],0ll + a[i] - pre[i - 1]);
	}
	for(int i = 1;i <= n;i ++)
	{
		cin >> x[i];
	}
	while(q --)
	{
		int b,y;
		long long r;
		cin >> b >> y >> r;
		int fight = upper_bound(minn + 1,minn + n + 1,b) - minn - 1;
		int ti = upper_bound(x + 1,x + n + 1,r + y) - x - 1;
		long long ans = pre[min(ti,fight)] + b;
		if(q == 0)
		{
			cout << ans;
		}
		else
		{
			cout << ans << ' ';
		}
	}
	cout << '\n';
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios :: sync_with_stdio(false);
	cin.tie(0);//need long long
	cout.tie(0);
	int c,t;
	cin >> c >> t;
	if(c == 15 || c == 16 || c == 17)
	{
		solve2();
	}
	else
	{
		while(t --)
		{
			solve();
		}
	}
	return 0;
}