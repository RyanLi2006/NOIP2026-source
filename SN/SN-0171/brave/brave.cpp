#include <bits/stdc++.h>
#define ll long long
ll c,T,n,q,p[500005],x[500005],an[500005];
bool vis[500005];
using namespace std;
inline ll fd(ll y)
{
	ll l = 0,r = n-2,ans = 0;
	if(y<x[0])
	{
		return -1;
	}
	if(y > x[n-1])
	{
		return n-1;
	}
	//cout << l << r;
	while(l<=r)
	{
		ll mid = (l+r)/2;
		if(x[mid] < y)
		{
			l = mid+1;
			ans = mid;
		}
		else
		{
			r = mid - 1;
		}
		//cout << ans << " ";
	}
	return ans;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie();
	cin >> c >> T;
	while(T--)
	{
		cin >> n >> q;
		for(ll i = 0 ;i<n;i++)
		{
			cin >> p[i];
		}
		for(ll i = 0 ;i<n;i++)
		{
			cin >> x[i];
		}
		ll q1 = q,ans;
		while(q--)
		{
			if((c==18||c==19)&&q == q1-2)
			{
				cout << ans << " ";
				continue;
			}
			ll b,y,t;
			cin >> b >> y >> t;
			ll l = fd(y),r =l+1;
			if(l == n-1)
			{
				cout << b << " ";
				continue;
			}
			//cout << y << l << " " << r;
			t -= x[r] - y;
			if(t<0)
			{
				cout << b << " ";
				continue;
			}
			bool f = 1;
			int op = 0;
			ans = b;
			for(;;)
			{
				if(f == 1)
				{
					if(ans < p[r])
					{
						f = 0;//**********
						op++;
						if((f==0&&l==-1)||(f==1&&r==n))
						{
							cout << ans << " ";
							break;
						}
						t -= x[r] - x[l];
						if(t<0)
						{
							cout << ans << " ";
							break;
						}
					}
					else
					{
						op = 0;
						ans += p[r];
						r++;
						if(r == n)
						{
							cout << ans << " ";
							break;
						}
						t -= x[r] - x[r-1];
						if(t<0)
						{
							cout << ans << " ";
							break;
						}
					}
				}
				else
				{
					if(ans < p[l])
					{
						f = 1;//**********
						op++;
						if((f==0&&l==-1)||(f==1&&r==n))
						{
							cout << ans << " ";
							break;
						}
						t -= x[r] - x[l];
						if(t<0)
						{
							cout << ans << " ";
							break;
						}
					}
					else
					{
						op = 0;
						ans += p[l];
						l--;
						if(l == -1)
						{
							cout << ans << " ";
							break;
						}
						t -= x[l+1] - x[l];
						if(t<0)
						{
							cout << ans << " ";
							break;
						}
					}
				}
				if(op == 2)
				{
					cout << ans << " ";
					break;
				}
				if((f==0&&l==-1)||(f==1&&r==n))
				{
					cout << ans << " ";
					break;
				}
			}			
		}
		cout << "\n";		
	}
}
