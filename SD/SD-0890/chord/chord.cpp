#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,minn;
int main()
{	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{	cin>>a>>b;
		if(a>b)
			swap(a,b);
		long long ans=1;
		minn=1e18;
		while(1)
		{	long long g=__gcd(a,b);
			ans*=g;
			a/=g;
			b/=g;
			minn=min(minn,ans*a*b);
			if(a+1==b || a==1)
			{	cout<<minn<<endl;
				break;
			}
			a++;
			b++;
		}
	}
	return 0;
}
