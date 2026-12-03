#include<bits/stdc++.h>
#define int long long 
using namespace std;
typedef long long ll;
const int N=5e3+10;
const int mod=1e9+7;
int c,T;
int n,p;
int a[N];
ll pow(int a,int b)
{
	int res=1;
	while(b)
	{
		if(b&1)
		{
			res*=a;
			res%=mod;
		}
		
		a*=a;
		a%=mod;
		b>>=1;
	}
	return res;
}
void solve()
{
	int ans=1;
	cin>>n>>p;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<i;j++)
		{
			for(int k=i+1;k<=n;k++)
			{
				ans*=max((k-j+1),0LL)%mod*i%mod;
				ans%=mod;
			}
		}
	}
	int sum=0;
	for(int i=1;i<=n;i++)
	{
		sum+=a[i];
		sum%=mod;
	}
	ans*=max(sum,1LL);
	cout<<pow(p,ans)<<"\n";
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		solve();
	}
	return 0;
} 
