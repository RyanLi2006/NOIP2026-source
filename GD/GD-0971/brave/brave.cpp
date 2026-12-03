#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int maxn = 5e5 + 10;
const int maxq = 5e5 + 10;
ll c,t;
ll n,q;
ll a[maxn],aa[maxn],x[maxn],b,y,R;
ll zns;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	for(int i=1;i<=t;i++)
	{
		cin >> n >> q;
		for(int j=1;j<=n;j++)
		{
			cin >> a[j];
		}
		for(int j=1;j<=n;j++)
		{
			cin >> x[j];
		}
		for(int j=1;j<=q;j++)
		{
			for(int k=1;k<=n;k++)
			{
				aa[k] = a[k];
			}
			cin >> b >> y >> R;
			ll pos = y;
			bool flag = 1;
			while(true)
			{
				if(flag)
				{
					ll l = 1;
					ll r = n;
					ll ans = n + 1;
					while(l<=r)
					{
						ll mid = (l+r)>>1;
						if(x[mid]<=pos)
						{
							l = mid + 1;
						}
						else
						{
							ans = mid;
							r = mid - 1;
						}
					}
//					cout << "ans: " << ans << endl; 
//					cout << "b: " << b << endl;
					if(ans==n+1) break;
					R -= abs(pos-x[ans]);
					if(R<0) break;
					if(b>=aa[ans])
					{
						b += aa[ans];
						aa[ans] = 0;
					}
					else
					{
						flag = 0;
					}
					pos = x[ans];
				}
				else
				{
					ll l = 1;
					ll r = n;
					ll ans = 0;
					while(l<=r)
					{
						ll mid = (l+r)>>1;
						if(x[mid]<pos)
						{
							ans = mid;
							l = mid + 1;
						}
						else
						{
							r = mid - 1;
						}
					}
//					cout << "ans: " << ans << endl; 
//					cout << "b: " << b << endl;
					if(ans==0) break;
					R -= abs(pos-x[ans]);
					if(R<0) break;
					if(b>=aa[ans])
					{
						b += aa[ans];
						aa[ans] = 0;
					}
					else
					{
						flag = 1;
					}
					pos = x[ans];
				}
			}
			cout << b << ' ';
		}
		cout << endl;
	}
	return 0;
} 
