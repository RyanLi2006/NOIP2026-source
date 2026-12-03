#include<bits/stdc++.h>
using namespace std;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	long long c,t;
	cin>>c>>t;
	while(t--)
	{
		long long a,b;
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(a==b)cout<<b<<endl;
		else
		{
			long long x=b-a,ans=a*b,tmp;
			tmp=a/__gcd(x,a),tmp*=b;
			ans=min(ans,tmp);
			if(a<x)
			{
				for(int i=sqrt(x);i>0;i--)
					if(x%i==0)
					{
						a=((a/(x/i))+1)*(x/i),b=a+x;
						tmp=a/__gcd(x,a),tmp*=b;
						ans=min(ans,tmp);
					}
			}
			else if(a>x)
			{
				a=((a/x)+1)*x,b=a+x;
				tmp=a/__gcd(x,a),tmp*=b;
				ans=min(ans,tmp);
			}
			cout<<ans<<endl;
		}
	}
	return 0;
}
