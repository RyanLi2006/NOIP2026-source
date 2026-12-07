#include<bits/stdc++.h>
using namespace std;
#define LL long long
LL c,t,a,b,ans,ys[50];
LL gcd(int x,int y)
{
	if(x%y==0)return y;
	return gcd(y,x%y);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--)
	{
		scanf("%lld%lld",&a,&b);
		if(a<b)swap(a,b);
		if(a%b==0)
		{
			printf("%lld\n",a);
			continue;
		}
		if((a/gcd(a,b))*b<=1e6+10)
		{
		    ans=1e18;
			for(LL x=0;x<=(a/gcd(a,b))*b-a;x++)ans=min(ans,((a+x)/gcd(a+x,b+x))*(b+x));
			printf("%lld\n",ans);
			continue;
		}
		if(a-b==1)
		{
			printf("%lld\n",a*b);
			continue;
		}
		LL ab=a-b,cs=0;
		for(LL i=a;i*i<=ab;i++)if(ab%i==0)ys[++cs]=i;
		if(cs!=0)if(ab%ys[1]==0&&b<=ab/ys[1])
		{
			for(LL i=2;i<=cs;i++)if(ab/ys[i]<b)printf("%lld\n",ab+ab/ys[i-1]);
			continue;
		}
		if(cs==0)
		{
			for(LL i=1;;i++)if(ab*i>=b)
			{
				printf("%lld\n",min((a/gcd(a,b))*b,ab*(i+1)));
				break;
			}
			continue;
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
