#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll GCD(ll a,ll b)
{
	if(b==0) return a;
	return GCD(b,a%b);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int cid,T;
	scanf("%d%d",&cid,&T);
	while(T--)
	{
		ll a,b;
		scanf("%lld%lld",&a,&b);
		if(a<b) swap(a,b);
		if(a==b)
		{
			printf("%lld\n",a);
			continue;
		}
		ll x=a-b;
		ll ans=a*b;
		for(ll i=1;i*i<=x;i++)
		{
			if(x%i==0)
			{
				ll aa=(a+i-1)/i*i,bb=(b+i-1)/i*i;
//				cout << aa << ' ' << bb << endl;
				ans=min(ans,aa*bb/GCD(aa,bb));
				ll tmp=x/i;
				aa=(a+tmp-1)/tmp*tmp,bb=(b+tmp-1)/tmp*tmp;
//				cout << aa << ' ' << bb << endl;
				ans=min(ans,aa*bb/GCD(aa,bb)); 
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}


/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/
