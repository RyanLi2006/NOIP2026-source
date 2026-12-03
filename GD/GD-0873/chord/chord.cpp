#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
int c,t;
long long a,b;
ll ans;
ll gcd(ll a,ll b)
{
	if(b==0) return a;
	return gcd(b,a%b);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--)
	{
	scanf("%lld%lld",&a,&b);
	if(a>b) swap(a,b);
	long long cha=b-a;
	ans=a*b;
	if(cha==0) 
	{
		printf("%lld\n",a);
		continue;
	}
	if(cha==1) 
	{
		printf("%lld\n",a*b);
		continue;
	}
	for(int i=1;i<=sqrt(cha);i++)
	{
		if(cha%i==0)
		{
			ll k1=i; ll k2=cha/i;
		    for(int i=1,j=1+k1;;i++,j++)
		    {
		    	unsigned long long tmp=cha/k1*(i*j);
		    	if(tmp/j>=a&&tmp/i>=b) 
		    	{
		    		if(tmp<ans) ans=tmp;
					 break;
				}
			}
			for(int i=1,j=1+k2;;i++,j++)
		    {
		    	unsigned long long tmp=cha/k2*(i*j);
		    	if(tmp/j>=a&&tmp/i>=b) 
		    	{
		    		if(tmp<ans) ans=tmp;
					 break;
				}
			}
		}
	}	
	printf("%lld\n",ans);
	}
	return 0;
 } 
