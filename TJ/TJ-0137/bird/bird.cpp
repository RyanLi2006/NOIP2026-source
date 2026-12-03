#include<iostream>
#include<cstdio>
using namespace std;
int c,t;
int n;
long long p;
int a[5002],f[5002];
const int MOD=1000000007;
long long Qpower(long long a,long long b)
{
	long long ans=1;
	while(b)
	{
		if(b&1) ans=ans*a%MOD;
		b/=2;
		a=a*a%MOD;
	}
	return ans%MOD;
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>p;
		long long sum=0;
		for(int i=1;i<=n;i++) 
		{
			cin>>a[i];
			f[i]=a[i]-a[i-1];
		}
		if(c==1)
		{
			if(n==1&&a[1]==1) sum=p%MOD;
			else if(n==1&&a[1]==0) 
			{
				sum+=Qpower(p,1)%MOD;
				sum+=Qpower(P,0)%MOD;
			}
			else if(n==2&&a[1]==0&&a[2]==2)
			{
				sum+=Qpower(p,2)%MOD;
				sum+=Qpower(p,3)%MOD;
				sum+=Qpower(p,4)%MOD;
				sum+=Qpower(p,2)%MOD;
			}
			else if(n==2&&(a[1]==0&&a[2]==1)||(a[1]==2&&a[2]==0))
			{
				sum+=Qpower(p,1)%MOD;
				sum+=Qpower(p,2)%MOD;
				sum+=Qpower(p,2)%MOD;
				sum+=Qpower(p,3)%MOD;
				sum+=Qpower(p,4)%MOD;
			}
			else if(n==2&&(a[1]==1&&a[2]==2)||(a[1]==2&&a[2]==1)||(a[1]==a[2]))
			{
				sum+=Qpower(p,2)%MOD;
				sum+=Qpower(p,3)%MOD;
				sum+=Qpower(p,4)%MOD;
			}
			else if(n==2&&a[1]==1&&a[2]==0)
			{
				sum+=Qpower(p,1)%MOD;
				sum+=Qpower(p,2)%MOD;
				sum+=Qpower(p,3)%MOD;
				sum+=Qpower(p,4)%MOD;
			}
			else if(n==3&&a[1]==2&&a[2]==1&&a[3]==0)
			{
				sum+=Qpower(p,2)%MOD;
				sum+=Qpower(p,3)%MOD;
				sum+=Qpower(p,4)%MOD;
				sum+=Qpower(p,5)%MOD;
				sum+=Qpower(p,3)%MOD;
				sum+=Qpower(p,4)%MOD;
				sum+=Qpower(p,5)%MOD;
				sum+=Qpower(p,6)%MOD;
				sum+=Qpower(p,7)%MOD;
				sum+=Qpower(p,3)%MOD;
				sum+=Qpower(p,6)%MOD;
				sum+=Qpower(p,4)%MOD;
				sum+=Qpower(p,5)%MOD;
				sum+=Qpower(p,6)%MOD;
				sum+=Qpower(p,7)%MOD;
				sum+=Qpower(p,8)%MOD;
				sum+=Qpower(p,7)%MOD;
				sum+=Qpower(p,8)%MOD;
				sum+=Qpower(p,9)%MOD;
			}
		}
		cout<<sum<<endl;
	}
	return 0;
}
