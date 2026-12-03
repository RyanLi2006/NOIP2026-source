#include<cstdio>
#include<iostream>
#include<cmath>
#include<algorithm>
using namespace std;
const long long p=1e9+7;
int a[5005],b[5005];
bool isc[5005];
long long ans=0;
int n,q;

long long ksm(long long a,long long b)
{
	long long mul=1;
	while(b)
	{
		if(b&1){
			mul*=a;
			mul%=p;
		}
		b>>=1;
		a=a*a;
		a%=p;
	}
	return mul;
}
bool check()
{
	for(int i=1;i<=n;i++)
	{
		if(isc[i]==1){
			if(b[i]>i)
			{
				for(int j=i+1;j<=b[i];j++)
				{
					if(isc[j]==0&&b[j]!=b[i])return 0;
					if(b[j]<=i)return 0;
				}
			}
			if(b[i]<i)
			{
				for(int j=b[i];j<i;j++)
				{
					if(isc[j]==0&&b[j]!=b[i])return 0;
					if(b[j]>=i)return 0;
				}
			}
		}
	}
	
	return 1;
}
void dfs(int k,int sum)
{
	if(k>n)
	{
		if(check()){
			
			ans+=ksm(q,sum);
		}
			
		return;
	}
	b[k]=a[k];
	isc[k]=0;
	dfs(k+1,sum+b[k]);
	isc[k]=1;
	for(int i=1;i<=n;i++)
	{
		b[k]=i;
		if(i!=a[k])
			dfs(k+1,sum+b[k]);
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
		ans=0;
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		dfs(1,0);
		cout<<ans<<"\n";
	}
	return 0;
}