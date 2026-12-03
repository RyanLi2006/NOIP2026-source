#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5050,INF=0x3f3f3f3f3f3f3f3f,mod=1e9+7;
int op,T,n,p,a[N],lst[N],sum,ans;
vector<int>tmp;
map<vector<int>,int>mp;
int power(int a,int b)
{
	int res=1;
	a%=mod;
	while(b)
	{
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1; 
	}
	return res;
}
void dfs(int x)
{
	
	if(x==n+1) return ;
	for(int i=1;i<=n;i++)
		for(int l=1;l<=i;l++)
			for(int r=i;r<=n;r++)
			{
				for(int j=l;j<=r;j++)
					lst[j]=a[j],a[j]=i;
				tmp.clear();
				sum=0;
				for(int j=1;j<=n;j++)
				{
					tmp.push_back(a[j]);
					sum+=a[j];
				}
				if(mp[tmp]==0)
				{
//					for(auto i:tmp) cerr<<"! "<<i<<' ';cout<<'\n';
					mp[tmp]=1;
					ans=(ans+power(p,sum));
				}
				dfs(x+1);
				for(int j=l;j<=r;j++)
					a[j]=lst[j];
			}
}
signed main()
{
//	freopen(".in","r",stdin);
//	freopen(".out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>op>>T;
	while(T--)
	{
		cin>>n>>p;
		ans=0;
		sum=0;
		mp.clear();
		tmp.clear();
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			tmp.push_back(a[i]);
			sum+=a[i];
		}
		mp[tmp]=1;
		ans=(ans+power(p,sum));
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}


