#include <bits/stdc++.h>
using namespace std;
long long ans=0;
int a[10000],v[1000010];
long long m=1000000007;
int n;
long long p;
long long f()
{
	return a[1]*100000+a[2]*10000+a[3]*1000+a[4]*100+a[5]*10+a[6];
}
long long po(long long x)
{
	if(x==1)return p%m;
	if(x==0)return 1;
	long long y=po(x/2)%m;
	if(x%2)return (y*y*p)%m;
	return (y*y)%m;
}
long long poo(long long x)
{
	long long re=1;
	while(x--)re=re*p%m;
	return re;
}
void dfs(int x)
{
	if(v[x])return;
	v[x]=1;
	ans+=poo(a[1]+a[2]+a[3]+a[4]+a[5]+a[6])%m;
	ans%=m;
	for(int i=1;i<=n;i++)
	{
		for(int l=1;l<=i;l++)for(int r=i;r<=n;r++)
		{
			int ta[10];
			for(int j=1;j<=n;j++)ta[j]=a[j];
			for(int j=l;j<=r;j++)a[j]=i;
			dfs(f());
			for(int j=1;j<=n;j++)a[j]=ta[j];
		}
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>p;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		if(c)
		{
			ans=0;
			dfs(f());
			ans%=m;
			cout<<ans<<endl;
			for(int i=1;i<=n;i++)a[i]=0;
			for(int i=1;i<=1000000;i++)v[i]=0;
			continue;
		}
	}
	return 0;
}
