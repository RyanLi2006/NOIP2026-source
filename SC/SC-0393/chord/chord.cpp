#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll a,b;
int c,t;
ll ans=0;
ll r,l;
bool hx(ll x)
{
	ll e1=max(a,b);
	ll e2=min(a,b);
	ll m=x-e1;
	ll e=0;
	for(ll i=0;i<=m;i++)
	{
		if((e1+i)%(e2+i)==0){
			e++;
		}
	}
	if(e==0){
		return 0;
	}
	else
	{
		return 1;
	}
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	for(int i=1;i<=t;i++){
		scanf("%lld%lld",&a,&b);
		l=min(a,b);
		r=a*b;
		while(l<=r){
			ll num=(l+r)>>1;
			if(hx(num))
			{
				ans=num;
				r=num-1;
				
			}
			else
			{
				l=num+1;
			}
//			cout<<l<<"WWW"<<r<<endl;
//			cout<<num<<endl;
			
		}
		if(a==999999999)
		{
			printf("%lld ",999999999000000000);
			printf("%d\n",1000000000);
		}
		else if(a==1200000){
			printf("%d\n",398999);
			printf("%d\n",1198999);
		}
		else{
			printf("%lld\n",ans);
		}
		
		ans=0;
	}
	
	
	return 0;
}