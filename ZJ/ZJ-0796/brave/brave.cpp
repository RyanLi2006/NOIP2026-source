#include<bits/stdc++.h>
using namespace std;
#define int long long

int a[500005],x[500005],s[500005];
int n,q;
map <int,int> mp;

int erfenr(int now)
{
	int l = 1,r = n + 1,mid;
	while(l < r)
	{
		mid = (l + r) / 2;
		if(x[mid] > now)
		{
			r = mid;
		}
		else if(x[mid] <= now)
		{
			l = mid + 1;
		}
	}
	return l;
}

signed main()
{
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C,t;
	cin >> C >> t;
	while(t--)
	{
		cin >> n >> q;
		for(int i = 1;i <= n;i++)
		{
			cin >> a[i];
			s[i] = s[i - 1] + a[i];
		}
		for(int i = 1;i <= n;i++)
		{
			cin >> x[i];
		}
		a[n + 1] = 1e18,a[0] = 1e18;
		x[n + 1] = 1e18,x[0] = -1e18;
		while(q--)
		{
			mp.clear();
			int b,zb,time;
			cin >> b >> zb >> time;
			int r = erfenr(zb);
			int l = r - 1;
			int fx = 1;
			while(time)
			{
				if(fx == 1)
				{
					bool ok = 1;
					while(abs(x[r] - zb) <= time)
					{
						time -= abs(x[r] - zb);
						zb = x[r];
						if(b >= a[r])
						{
							b += a[r];	
						}
						else
						{
							ok = 0;
							break;
						}
						r++;
					}
					if(ok == 1)
					{
						time = 0;
					}
					fx = 0;
				}
				else
				{
					bool ok = 1;
					while(abs(x[l] - zb) <= time)
					{
						time -= abs(x[l] - zb);
						zb = x[l];
						if(b >= a[l])
						{
							b += a[l];	
						}
						else
						{
							ok = 0;
							break;
						}
						l--;
					}
					if(ok == 1)
					{
						time = 0;
					}
					fx = 1;
				}
				mp[b]++;
				if(mp[b] == 3)
				{
					break;
				}
			}
			cout << b << ' ';
		}
		cout << '\n';
	}
	return 0;
}
