#include<iostream>
#include<unordered_map>
using namespace std;
const int N=5005;
const long long mod=1e9+7;
int c,T,n,a[N];
long long p,ans,dp[N];
unordered_map<unsigned long long,bool>mp;
const unsigned long long base=31;
unsigned long long hsh()
{
	unsigned long long sum=0;
	for(int i=1;i<=n;i++)
		sum=sum*base+a[i];
	return sum;
}
long long quick_pow(long long a,long long b)
{
	long long ans=1;
	for(;b;b>>=1)
	{
		if(b&1)
			ans=ans*a%mod;
		a=a*a%mod;
	}
	return ans;
}
void dfs()
{
	unsigned long long res=hsh();
	if(mp.count(res))
		return;
	mp[res]=true;
	long long sum=0;
	for(int i=1;i<=n;i++)
		sum+=a[i];
	ans=(ans+quick_pow(p,sum))%mod;
	int tmp[20];
	for(int i=1;i<=n;i++)
		tmp[i]=a[i];
	for(int i=1;i<=n;i++)
	{
		for(int l=1;l<=i;l++)
		{
			for(int r=i;r<=n;r++)
			{
				for(int j=l;j<=r;j++)
					a[j]=i;
				dfs();
				for(int j=l;j<=r;j++)
					a[j]=tmp[j];
			}
		}
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		ans=0;mp.clear();
		cin>>n>>p;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		if(c==1||c==2)
			dfs();
		else
		{
			cout<<quick_pow(p,n)<<"\n";
			continue;
		}
		cout<<ans<<"\n";
	}
	return 0;
}
