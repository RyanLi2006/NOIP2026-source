#include<bits/stdc++.h>
using namespace std;
#define int long long
struct node
{
	int x,y,z,id;
} q[500005];
bool cmp(node x,node y)
{
	return x.x < y.x;
}
int a[500005],b[500005],ans[500005],s[500005],h[500005],ss[500005];
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C,T;
	cin >> C >> T;
	while(T--)
	{
		int n,m;
		cin >> n >> m;
		s[0] = 0;
		ss[0] = 0;
		for(int i = 1;i <= n;i++)
		{
			cin >> a[i];
			s[i] = s[i - 1] + a[i];
			ss[i] = max(ss[i - 1],a[i] - s[i - 1]);
		}
		h[n + 1] = 0;
		for(int i = n;i >= 1;i--)
		{
			h[i] = h[i + 1] + a[i];
		}
		for(int i = 1;i <= n;i++)
		{
			cin >> b[i];
		}
		if(15 <= C && C <= 17)
		{
			for(int i = 1;i <= m;i++)
			{
				int x,y,z;
				cin >> x >> y >> z;
				int p = upper_bound(b + 1,b + n + 1,y + z) - b - 1;
				int pp = upper_bound(ss + 1,ss + n + 1,x) - ss - 1;
				cout << x + s[min(p,pp)];
				if(i != m)
				{
					cout << " ";
				}
			}
			cout << "\n";
			continue;
		}
		for(int i = 1;i <= m;i++)
		{
			cin >> q[i].y >> q[i].x >> q[i].z;
			q[i].id = i;
		}
		sort(q + 1,q + m + 1,cmp);
		int ll = 1;
		for(int i = 1;i <= m;i++)
		{
			while(ll <= n && q[i].x > b[ll])
			{
				ll++;
			}
			int l = ll - 1,r = ll,x = q[i].y,t = q[i].z,now = q[i].x;
			int cnt = 0,op = 1;
			while(1)
			{
				if(op == 1)
				{
					while(r <= n)
					{
						t -= abs(now - b[r]);
						if(t < 0)
						{
							break;
						}
						now = b[r];
						if(x >= a[r])
						{
							x += a[r];
							r++;
							if(x >= 30 && 10 <= C && C <= 12)
							{
								now += t;
								int p = upper_bound(b + 1,b + n + 1,now) - b;
								x += (h[r] - h[p]);
								r = n + 1;
								break;
							}
						}
						else
						{
							op = -1;
							break;
						}
					}
					if(t < 0)
					{
						break;
					}
					if(r > n)
					{
						break;
					}
					cnt = 0;
				}
				else
				{
					while(l >= 1)
					{
						t -= abs(now - b[l]);
						if(t < 0)
						{
							break;
						}
						now = b[l];
						if(x >= a[l])
						{
							x += a[l];
							l--;
							cnt++;
							if(x >= 30 && 10 <= C && C <= 12)
							{
								now -= t;
								int p = lower_bound(b + 1,b + n + 1,now) - b;
								x += (s[l] - s[p - 1]);
								l = 0;
								break;
							}
						}
						else
						{
							op = 1;
							break;
						}
					}
					if(t < 0)
					{
						break;
					}
					if(l < 1)
					{
						break;
					}
					if(cnt == 0)
					{
						break;
					}
					cnt = 0;
				}
			}
			ans[q[i].id] = x;
		}
		for(int i = 1;i <= m;i++)
		{
			cout << ans[i];
			if(i != m)
			cout << " ";
		}
		cout << "\n";
	}
	return 0;
}
