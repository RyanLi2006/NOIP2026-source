#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t;
ll a,b,ans;
ll in()
{
	ll w=0,f=1;
	char c=getchar();
	while(!isdigit(c))
	{
		if(c=='-') f=-1;
		c=getchar();
	}
	while(isdigit(c))
	{
		w=w*10+c-'0';
		c=getchar();
	}
	return f*w;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		ans=1e18;
		a=in();b=in();
		if(a>b) swap(a,b);
		if(b-a==1)
		{
			printf("%lld\n",a*b);
			continue;
		}
		do
		{
			ll g=__gcd(a,b);
			ans=min(ans,g*(a/g)*(b/g));
			a++;b++;
		}while(b<ans);
		printf("%lld\n",ans);
	}
	return 0; 
}
/*
5 11
55
6 12 12

9 9
8 3
3 8
4 13
999999999 1000000000
398999 11989

*/
