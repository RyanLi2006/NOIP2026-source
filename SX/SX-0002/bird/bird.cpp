#include<bits/stdc++.h>
using namespace std;
int a[5005];
int n,p;
int t[5005];
long long mod=1e9+7;
long long qpow(long long x,long long y)
{
	long long res=1;
	while(y)
	{
		if(y&1) res=res*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return res;
}
long long ans=0;
void run(int w)
{
	if(w==n+1)
	{
		int flag=1;
		for(int i=1;i<=n-1;i++)
		{
			for(int j=i+1;j<=n;j++)
			{
				if(t[i]>=j&&t[j]<=i&&(t[i]!=a[i]||t[j]!=a[j]))
				{
					flag=0;
					break;
				}
			}
			if(flag==0) break;
		}
		int cnt=0;
		for(int i=1;i<=n;i++)
		{
			if(t[i]==0&&a[i]!=0)
			{
				flag=0;
				break;
			}
			cnt+=t[i];
		}
		if(flag==1)
		{
			ans+=qpow(p,cnt);
			ans%=mod;
		}
		return ;
	}
	for(int i=0;i<=n;i++)
	{
		t[w]=i;
		run(w+1);
	}
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		ans=0;
		run(1);
		cout<<ans<<endl;
	}
	return 0;
}