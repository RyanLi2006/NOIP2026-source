#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll C,T,a,b,ss,tt,ans,anoi;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&C,&T);
	/*
	保证 a>=b
	a=b,输出 a
	a>b,ans=(a+x)*(b+x)/lcm(a+x,b+x)=(a+x)*(b+x)/lcm(b+x,a-b)
	令 s=b+x,t=a-b,可以调整 s 
	ans=(s+t)*s/lcm(s,t)，其中根据lcm(s,t) 让s 尽可能小,满足 s>=b 
	*/
	while(T--)
	{
		ans=8000000000000000000;
		scanf("%lld%lld",&a,&b);
		if(a<b) swap(a,b);
		tt=a-b; 
		if(a==b) ans=a;
		else
		{
			for(ll i=1;i*i<=tt;i++)
			{
				//做 i,B/i
				if(tt%i==0)
				{
					//lcm(s,t)=i,满足s>=b且s为i的倍数 
					if(b%i==0) ss=b;
					else ss=(b/i+1)*i;
					ans=min(ans,ss/i*(ss+tt));
					//lcm(s,t)==tt/i
					anoi=tt/i;
					if(b%anoi==0) ss=b;
					else ss=(b/anoi+1)*anoi;
					ans=min(ans,ss/anoi*(ss+tt));
				}
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
