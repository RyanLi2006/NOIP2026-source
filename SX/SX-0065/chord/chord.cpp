#include<bits/stdc++.h>
using namespace std;
long long gcd(long long x,long long y)
{
	if(y%x==0) return x;
	for(int i=x;i>=1;i--) if(x%i==0&&y%i==0) return i;
}
long long a,b;
long long c,T;
const int MAX=1e6+5;
const long long MMAX=1e18+5;
long long mm=0;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		cin>>a>>b;
		long long x=min(a,b),y=max(a,b);
		if(y%x==0) cout<<y<<endl;
		else 
		{
			if(y-x==1) cout<<x*y<<endl;
			else 
			{
				if(x<=MAX)
				{
					long long xx=gcd(x,y);
					mm=xx*(x/xx)*(y/xx);
				}
				else mm=MMAX;
				long long maxc=(y-(y%x))/x;
				if(maxc==1) cout<<min(mm,x*y)<<endl;
				else 
				{
					for(int i=maxc;i>=2;i--)
					{
						long long m=y-x*i,n=i-1;
						if(m%n==0)
						{
							cout<<min(mm,y+(m/n))<<endl;
							break;
						}
					}
				}
			}
		}
	}
	return 0;
}