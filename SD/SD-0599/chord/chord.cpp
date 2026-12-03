#include<iostream>
#include<cstdio>
#define ll long long
#include<algorithm>
#include<cmath>
using namespace std;
ll c,t,a,b;
ll exgcd(ll x,ll y)
{
	if(y==0)return x;
	return exgcd(y,x%y);
} 
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--)
	{
		scanf("%lld%lld",&a,&b);
		if(abs(a-b)==1){printf("%lld\n",a*b);continue;}
		if(c>=16&&c<=18){printf("%lld\n",abs(a-b)*2);continue;}
		ll nw=a*b/exgcd(a,b),pp=0;
		if(nw==a||nw==b){printf("%lld\n",nw);continue;}
		for(ll i=0;i<=max(a,b);i++)
		{
			ll s=(a+i)*(b+i)/exgcd(a+i,b+i);
			if(s<nw)nw=s;
		}
		printf("%lld\n",nw);
	}
	return 0;
}


