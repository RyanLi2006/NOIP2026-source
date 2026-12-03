#include<bits/stdc++.h>
using namespace std;

typedef long long LL;
const int N=6e5+10;

LL b;
int c,t,n,q,a[N],x[N],y,cnt,r;
map<int,int> mp;
//y:开始的坐标；cnt:最多到达的魔物数量；
void solve()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) 
	{
		cin>>x[i];
		mp[x[i]]=a[i];
	}
	while(q--)
	{
		cin>>b>>y>>r;
		if(y<=a[n])
		{
			if(y<=x[1])
			{	
				for(int i=1;i<=n;i++)
				{
					if(x[i]-y<=r) cnt=i;
					else break;
				}
				for(int i=1;i<=cnt;i++)
				{
					if(b>=a[i]) 
					{
						b+=a[i];
						a[i]=0;
					}
					else break;
				}
			}
			else
			{
				int y1;
				for(int i=y+1;i<=y+r;i++)
				{
					if(mp[i])
					{
						if(mp[i]<=b) 
						{
							b+=mp[i];
							y1=r-i;
						}
						else
						{
							if(2*i<r)
							{
								y1=r-2*i;
								break;
							}
						}
					}
					if(i>x[n]) break;
				}
				if(y1)
				{
					for(int i=y+1;i>=y-y1;i--)
					{
						if(mp[i])
						{
							if(mp[i]<=b) 
							{
								b+=mp[i];
								y1-=i;
							}
							else
							{
								if(2*i<r)
								{
									y1-=2*i;
									break;
								}
							}
						}
					}
				}
			}	
		}
		cout<<b<<" ";
	}
	cout<<endl;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		solve();
	}
	return 0;
}
