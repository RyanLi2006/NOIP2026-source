#include<bits/stdc++.h>

using namespace std;

typedef long long ll;
const ll INF=4e18;



ll query(int a,int b)
{
	if(a==b) return a;
	if(a>b) swap(a,b);
	
	ll ans=INF,x=b-a;
	for(ll i=1;i<=x/i;i++)
	{
		if(x%i==0)
		{
			ll v=i;
			ll k;
			if(a%v==0) k=a/v;
			else k=a/v+1;
			ll now=1ll*k*v;
			ll d=now-a;
			if(((ll)d+b)%v==0) ans=min(ans,1ll*(a+d)/v*(b+d));
			
			if(1ll*i*i==x) continue;
			v=x/i;
			if(a%v==0) k=a/v;
			else k=a/v+1;
			now=1ll*k*v;
			d=now-a;
			if(((ll)d+b)%v==0) ans=min(ans,1ll*(a+d)/v*(b+d));
		}
	}
	
	return ans;
}

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
//	freopen("chord2.in","r",stdin);
//	freopen("t.out","w",stdout);
	
	int C,T;
	scanf("%d%d",&C,&T);
	while(T--)
	{
		int a,b;
		scanf("%d%d",&a,&b);
		printf("%lld\n",query(a,b));
	}
	
	return 0;
}