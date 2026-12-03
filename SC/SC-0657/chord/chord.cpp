#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a,b;
int lcm(int x,int y)
{
	return x/__gcd(x,y)*y;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--)
	{
		scanf("%lld%lld",&a,&b);
		if(a>b) swap(a,b);
		if(a==b) printf("%lld\n",a);//15
		else if(abs(a-b)==1) printf("%lld\n",a*b);//15
		else if(abs(a-b)<=0)//45
		{
			int ans=a*b;
			for(int i=0;i<=2*abs(a-b);i++)
				ans=min(ans,lcm(a+i,b+i));
			printf("%lld\n",ans);
		}
		else if(c>=16&&c<=18)//15
		{
			int t=ceill(1.0*b/(b-a));
			int temp=(b-a)*t-b;
			printf("%lld\n",lcm(a+temp,b+temp));
		}
	}
	return 0;
}
/*
6 12
3 10
4 11
5 12
6 13
7 14
999999937

*/