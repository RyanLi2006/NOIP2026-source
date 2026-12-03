#include <bits/stdc++.h>
using namespace std;
int c,t;
int gcd(int a,int b)
{
	if(b==0) return a;
	return gcd(b,a%b);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while(t--)
	{
		long long a,b;
		cin >> a >> b;
		if(a==b)
		{
			cout << a << endl;
			continue;
		}
		if(a%b==0||b%a==0)
		{
			cout << max(a,b) << endl;
			continue;
		}
		long long both=gcd(a,b);
		a/=both;
		b/=both;
		if(abs(a-b)==1)
		{
			cout << a*b*both << endl;
			continue;
		}
		long long s=max(a,b)/min(a,b);
		long long d=abs(a-b),small=min(a,b);
		small%=d;
		long long x=d-small;
		long long ans=(a+x)*(b+x)/gcd(a+x,b+x);
		if(s>2)
		{
			int l=2,r=s;
			long long x_=-1;
			while(l<=r)
			{
				int mid=(l+r)/2;
				if((max(a,b)-s*min(a,b))%(s-1)==0)
				{
					x_=(max(a,b)-min(a,b)*s)/(s-1);
					l=mid+1;
				}
				else r=mid-1;
			}
			long long ans2=max(a+x_,b+x_);
			if(x_!=-1)
				ans=min(ans,ans2);
		}
		cout << min(ans*both,a*b*both) << endl;
	}
	return 0;
} 
