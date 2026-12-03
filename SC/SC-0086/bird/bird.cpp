#include<bits/stdc++.h>
using namespace std;
const int N=5050;
const int mod=1e9+7;
int c,T;
int n;
int a[N],b[N];
long long out;
int p;
int qpow(int a,int b)
{
	long long ans=1,base=a;
	while(b)
	{
		if(b&1)
		{
			ans=ans*base%mod;
		}
		base=base*base%mod;
		b>>=1;
	}
	return ans;
}
queue<int>que;
set<int>vis;
set<int>here;
namespace sub1
{
	void gt()
	{
		here.clear();
		que.push(0);
		while(!que.empty())
		{
			int u=que.front();
			que.pop();
			if(vis.find(u)!=vis.end()) continue;
			vis.insert(u);
			for(int i=n;i>=1;i--)
			{
				b[i]=u%10;
				u/=10;
			}
			for(int i=1;i<=n;i++)
			{
				for(int j=1;j<=i;j++)
				{
					for(int k=i;k<=n;k++)
					{
						int nw=0;
						for(int l=1;l<=n;l++)
						{
							nw*=10;
							if(l<j)
							{
								nw+=b[l];
							}
							else
							{
								nw+=i;
							}
						}
						que.push(nw);
					}
				}
			}
		}
		for(int u:vis)
		{
			int sum=0;
			int re=0;
			for(int i=1;i<=n;i++)
			{
				re*=10;
				if(u%10==0)
				{
					re+=a[i];
					sum+=a[i];
				}
				else
				{
					re+=u%10;
					sum+=u%10;
				}
				u/=10;
			}
			int t=0;
			for(int i=1;i<=n;i++)
			{
				t*=10;
				t+=re%10;
				re/=10;
			}
			if(here.find(t)==here.end())
			{
				here.insert(t);
//				cerr<<re<<'\n';
				out=(out+qpow(p,sum))%mod;
			}
		}
	}
	void solve()
	{
		vis.clear();
		out=0;
		gt();
		cout<<out<<'\n';
	}
};
int main()
{
	freopen("bird.in","r",stdin);
//	freopen(".out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	T=2;
	while(T--)
	{
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(n<=20)
		{
			sub1::solve();
			continue;
		}
		long long ans=1;
		for(int i=1;i<=n;i++)
		{
			ans*=n;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
