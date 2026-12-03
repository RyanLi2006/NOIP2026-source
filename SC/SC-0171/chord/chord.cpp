#include <bits/stdc++.h>
using namespace std;
int c,t,aa,bb;
int gcd(int a,int b)
{
	if(b==0)return a;
	return gcd(b,a%b);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>aa>>bb;
		int b=max(aa,bb),a=min(aa,bb);
		if(a<=b-a)
		{
			int mi=1000000000;
			for(int i=1;i*1ll*i<=b-a;i++)
			{
				if((b-a)%i==0)
				{
					if(i>=a)
					{
						mi=i;
						break;
					}
					if((b-a)/i>=a)mi=(b-a)/i;
				}
			}
			b+=mi-a;a=mi;
		}
		else if(a!=b&&a%(b-a)!=0)
		{
			aa=(a/(b-a)+1)*(b-a);
			b+=aa-a;a=aa;
		}
		cout<<1ll*a*b/gcd(a,b)<<endl;
	}
	return 0;
}
//999999999 999989999