#include <iostream>
#include <unordered_map>
using namespace std;
const int mod=1e9+7;
long long c,t,n,p,a[5001],b[5001],ans=0;
unordered_map<long long,int> mp;
long long qpow(long long a,long long b)
{
	long long res=1;
	while(b)
	{
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
void dfs()
{
	long long h=0,s=0;
	for(int i=1;i<=n;i++)
	{
		h=(h*131+b[i])%mod;
		s+=b[i];
	}
	if(mp.find(h)!=mp.end()) return;
	mp[h]++;
	ans=(ans+qpow(p,s)%mod)%mod;
	for(int l=1;l<=n;l++)
	{
		for(int r=l;r<=n;r++)
		{
			for(int x=l;x<=r;x++)
			{
				int tmp[5001]={0};
				for(int i=l;i<=r;i++)
				{
					tmp[i]=b[i];
					b[i]=x;
				}
				dfs();
				for(int i=l;i<=r;i++)
				{
					b[i]=tmp[i];
				}
			}
		}
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>p;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			b[i]=a[i];
		}
		mp.clear();
		ans=0;
		dfs();
		cout<<ans<<"\n";
	}
	return 0;
}
