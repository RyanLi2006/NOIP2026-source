#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--)
	{
		scanf("%lld%lld",&a,&b);
		if(a<b) swap(a,b);
		if(a%b==0) printf("%lld\n",max(a,b));
		else
		{
			long long gcd=__gcd(a,b);
			long long tmpa=a/gcd,tmpb=b/gcd;
			if(tmpa<tmpb) swap(tmpa,tmpb);
			long long c=tmpa-tmpb;
			if(c<tmpb) printf("%lld\n",tmpa*tmpb*gcd);
			else
			{
				long long w1=floor(c/b);
				while(c%w1!=0) w1--;
				long long x=(c/w1-tmpb)*gcd;
				//cout<<a+x<<' '<<b+x<<endl;
				gcd=__gcd(a+x,b+x);
				printf("%lld\n",(a+x)*(b+x)/gcd);
			}
		}
	}
	return 0;
}