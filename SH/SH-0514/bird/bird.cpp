#include<bits/stdc++.h>
using namespace std;
const long long mod=1000000007;
int c,t,n;
long long p,a[5005],h,summ;
bool qj[100000005];
long long km(long long ans,long long d,long long m)
{
	if(m==0)
	{
		return ans;
	}
	if(m%2==0)
	{
		return km(ans,d*d%mod,m/2);
	}
	else
	{
		return km(ans*d%mod,d*d%mod,(m-1)/2);
	}
}
long long bl(long long b[5005])
{
	long long ans=0;
	h=0;
	summ=0;
	for(int k=1;k<=n;k++)
	{
		h=h*7+b[k];
		summ+=b[k];
//		cout<<b[k]<<" ";
	}
//	cout<<endl;
	qj[h]=true;
	ans=km(1,p,summ);
//	cout<<ans<<endl;
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=i;j++)
		{
			for(int jj=i;jj<=n;jj++)
			{
				long long c[5005];
				for(int k=1;k<=n;k++)
				{
					c[k]=b[k];
				}
				for(int k=j;k<=jj;k++)
				{
					c[k]=i;
				}
				h=0;
				for(int k=1;k<=n;k++)
				{
					h=h*7+c[k];
				}
				if(qj[h])
				{
					continue;
				}
				ans+=bl(c);
				ans%=mod;
			}
		}
	}
	return ans;
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>p;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		for(int i=1;i<=km(1,7,6)+100;i++)
		{
			qj[i]=false;
		}
		cout<<bl(a)<<endl;
	}
	return 0;
}
