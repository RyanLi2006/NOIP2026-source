#include<bits/stdc++.h>
using namespace std;
const int N=5100;
const int mod=1e9+7;
vector<int>a;
map<vector<int>,int>vis;
queue<vector<int>>p;
long long ksm(long long x,long long y)
{
	long long res=1;
	while(y)
	{
		if(y&1)
		res=res*x%mod;
		x=x*x%mod,y>>=1; 
	}
	return res;
}
long long fac[N];
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
	    int n,q;
	    cin>>n>>q;
	    fac[0]=1;
	    for(int i=1;i<=n*n;i++)
	    fac[i]=fac[i-1]*q%mod;
	    a.resize(n);
		for(int i=0;i<n;i++)
		cin>>a[i];
		vis[a]=1;
		p.push(a);
		while(!p.empty())
		{
			vector<int>x=p.front();
			p.pop();
			for(int i=1;i<=n;i++)
			{
				for(int j=1;j<=i;j++)
				{
					vector<int>now;
					now.resize(n);
					for(int k=0;k<n;k++)
					now[k]=x[k];
					for(int k=j;k<=i;k++)
					now[k-1]=i;
					for(int k=i;k<=n;k++)
					{
						now[k-1]=i;
						if(!vis[now])
						vis[now]=1,p.push(now);
					} 
				}
			}
		}
		long long ans=0;
		for(auto x:vis)
		{
			long long sum=0;
			for(int i=0;i<x.first.size();i++)
			sum+=x.first[i];
			ans+=fac[sum],ans%=mod;
		}
		cout<<ans<<endl;
		vis.clear();
	}
	return 0;
} 
