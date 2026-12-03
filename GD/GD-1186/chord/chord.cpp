#include<bits/stdc++.h>
using namespace std;
long long n,p=1e18,m,a[100005],b[1000005],o,k,ans,l,l1;
long long gcd(long long x,long long y)
{
	
	if(y==0)
	return x;
	else
	{
		return gcd(y,x%y);
	}
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int T,c2;
	cin>>c2>>T;
	for(int i2=1;i2<=T;i2++)
	{
		cin>>n>>m;
		long long o=abs(n-m);
		if(n>m)
		swap(n,m);
		long long ans1=gcd(n,m);
		if(o==0)
		{
			cout<<n<<"\n";
			continue;
		}
			l=0;
			l1=0;
		long long minn=1e18;
			for(long long j=1;j<=sqrt(o);j++)
			{
				if(o%j==0)
				{
					long long rt=j;
					long long rt1=o/j;
				
				k=n%rt;
			 l=0;
		 	l1=0;
		 
				if(k==0)
				{
			l=0;
				}
				else
				{
			l=rt-k; 
				}
			ans=(n+l)/gcd(n+l,m+l)*(m+l)/gcd(n+l,m+l)*gcd(n+l,m+l);
			
			minn=min(minn,ans);
			k=n%rt1;
			if(k==0)
				{
			l1=0;
					}
				else
				{
			l1=rt1-k; 
				}
	
			ans=(n+l1)/gcd(n+l1,m+l1)*(m+l1)/gcd(n+l1,m+l1)*gcd(n+l1,m+l1);	
			minn=min(minn,ans);
			}
			}
	
		cout<<minn<<"\n";
		
	 
	}
	return 0;
}
