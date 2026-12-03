#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll c,T,a,b;
ll gcd(ll a,ll b)
{
	if(b==0) return a;
	return gcd(b,a%b);
}
ll solve(ll k)
{
	if(a<k)
	{
		ll x=k-a;
		ll tmpa=a+x,tmpb=b+x;
		if(tmpb%k!=0) return 1e18;
		//cout<<k<<" "<<x<<endl;
		return tmpa*tmpb/k;
	}
	else
	{
		if(a%k!=b%k) return 1e18;
		ll x=a%k;
		ll tmpa=a+x+(k-(a+x)%k),tmpb=b+x+(k-(b+x)%k);
		ll res=(__int128)(tmpa)*(__int128)(tmpb)/k;
		//if(k==1) cout<<res<<endl;
		if(res>=1e18) return 1e18;
		return res;
	}
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--)
	{
		scanf("%lld%lld",&a,&b);
		if(a>b) swap(a,b);
		ll cha=b-a;
		ll ans=a*b/gcd(a,b);
		if(b%a==0) printf("%lld\n",ans);
		else
		{
			if(abs(a-b)==1) printf("%lld\n",ans);
			else
			{
				/*if(b<=1000)
				{
					for(int x=1;x<=10000;x++)
					{
						ans=min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
					}
					printf("%lld\n",ans);
					continue;
				}
				if(cha<=10000)
				{
					for(int x=1;x<=10000;x++)
					{
						ans=min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
					}
					printf("%lld\n",ans);
					continue;
				}*/
//				for(int x=99999899;x<=cha;x++)
//				{
//					if((a+x)*(b+x)/gcd(a+x,b+x)==10999998900)
//					{
//						cout<<x<<" "<<a+x<<" "<<b+x<<" "<<gcd(a+x,b+x)<<endl;
//						break;
//					}
//					ans=min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
//				}
				for(int k=1;k*k<=cha;k++)
				{
					if(cha%k!=0) continue;
					ans=min(ans,solve(k));
					ans=min(ans,solve(cha/k));
				}
				printf("%lld\n",ans);
			}
		}
	}
	return 0;
}
/*
0 1
900000001 999999991
*/
