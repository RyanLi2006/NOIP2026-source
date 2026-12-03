#include<bits/stdc++.h>
using namespace std;
#define ll long long
int c,t;
ll a,b;


int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--)
	{
		scanf("%lld%lld",&a,&b);
		if(a>b)
			swap(a,b);
		ll tc=b-a;
		if(tc<a)
		{	ll ans=1;
			while(1)
			{	
				ll op=__gcd(a,b);
				if(op==1)
					break;
				ans*=op;
				a/=op;
				b/=op;
			}
			printf("%lld\n",a*b*ans);
			continue;
		}
		ll l=1,r=1000000000;
		while(l<r)
		{	
			ll mid=(l+r+1)>>1;
			if((tc/mid)<a)
				r=mid-1;
			else
				l=mid;
		}
		while((tc%l)!=0)
		{
			l--;
		}
		printf("%lld\n",tc/l+tc);
	}
	return 0;
}
//325 325 325 ?!32523!? 325 325 325
//还是希望大家有种  挑战比赛的热情
