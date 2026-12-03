#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5005,mod=1e9+7;
int c,t,n,p,ans;
vector<int>a;
map<vector<int>,bool>mp;
int qp(int x,int y)
{
	if(x==1)
	{
		return 1;
	}
	int rs=1;
	while(y)
	{
		if(y&1)
		{
			rs=rs*x%mod;
		}
		x=x*x%mod;
		y>>=1;
	}
	return rs;
}
void f(vector<int>b)
{
	if(mp[b])
	{
		return;
	}
	mp[b]=true;
	vector<int>c;
	c.clear();
	for(auto x:b)
	{
		c.push_back(x);
	}
	for(int x=1;x<=n;x++)
	{
		for(int l=1;l<=x;l++)
		{
			for(int r=x;r<=n;r++)
			{
				for(int i=l;i<=r;i++)
				{
					c[i]=x;
				}
				f(c);
				for(int i=l;i<=r;i++)
				{
					c[i]=b[i];
				}
			}
		}
	}
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>p;
		a.clear();
		a.push_back(0);
		for(int i=1;i<=n;i++)
		{
			int x;
			cin>>x;
			a.push_back(x);
		}
		mp.clear();
		f(a);
		ans=0;
		for(auto t:mp)
		{
			int s=0;
			for(int i=1;i<=n;i++)
			{
				s=(s+t.first[i])%mod;
			}
			ans=(ans+qp(p,s))%mod;
		}
		cout<<ans<<"\n";
	}
	return 0;
}
