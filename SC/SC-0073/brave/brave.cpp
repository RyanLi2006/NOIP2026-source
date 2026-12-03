#include<bits/stdc++.h>
#define int long long
using namespace std;

int c,T;
struct BruteForce
{
	void Solve()
	{
		int n,q;
		cin >> n >> q;
		vector<int> a(n + 1),x(n + 1),vis(n + 1,0);
		for(int i = 1;i <= n;i++)
			cin >> a[i];
		for(int i = 1;i <= n;i++)
			cin >> x[i];
		int b,y,dis;
		while(q--)
		{
			for(int i = 1;i <= n;i++)
				vis[i] = 0;
			cin >> b >> y >> dis;
			int r = upper_bound(x.begin() + 1,x.end(),y) - x.begin(),l = r - 1,pos = y;
			bool opt = 1;
			while(1)
			{
				if(opt)
				{
					if(r > n || x[r] - pos > dis || vis[r] >= 2)
						break;
					dis -= x[r] - pos,pos = x[r];
					if(a[r] <= b)
						b += a[r++];
					else
						++vis[r],opt = 0;
				}
				else
				{
					if(l < 1 || pos - x[l] > dis || vis[l] >= 2)
						break;
					dis -= pos - x[l],pos = x[l];
					if(a[l] <= b)
						b += a[l--];
					else
						++vis[l],opt = 1;
				}
			}
			cout << b << ' ';
		}
		cout << '\n';
	}
	void main()
	{
		cin >> T;
		while(T--)
			Solve();
	}
};
struct proC
{
	struct Query
	{
		int r,b,id;
		bool operator<(const Query& rhs) const
		{return (b != rhs.b) ? (b < rhs.b) : (r < rhs.r);}
	};
	void Solve()
	{
		int n,q;
		cin >> n >> q;
		vector<int> a(n + 1),s(n + 1),x(n + 1),ans(q + 1);
		s[0] = 0;
		for(int i = 1;i <= n;i++)
		{
			cin >> a[i];
			s[i] = s[i - 1] + a[i];
		}
		for(int i = 1;i <= n;i++)
			cin >> x[i];
		vector<Query> Q(q + 1); 
		for(int i = 1,b,y,dis,r;i <= q;i++)
		{
			cin >> b >> y >> dis;
			r = upper_bound(x.begin() + 1,x.end(),y + dis) - x.begin() - 1;
			Q[i].b = b,Q[i].id = i,Q[i].r = r;
		}
		sort(Q.begin() + 1,Q.end());
		int p = 0,sum = 0;
		for(int i = 1,b,r,id;i <= q;i++)
		{
			b = Q[i].b,r = Q[i].r,id = Q[i].id;
			while(p <= n && b >= a[p + 1] - sum)
				sum += a[++p];
			ans[id] = b + s[min(p,r)];
		}
		for(int i = 1;i <= q;i++)
			cout << ans[i] << ' ';
		cout << '\n';
	}
	void main()
	{
		cin >> T;
		while(T--)
			Solve();
	}
};
signed main()
{
	freopen("brave.in","r",stdin),freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin >> c;
	if(c >= 15 && c <= 17)
		proC().main();
	else
		BruteForce().main();
}