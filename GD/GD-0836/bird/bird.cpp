#include<bits/stdc++.h>
#define ll long long 
using namespace std;
const int N=5010;
ll c,t,n,p,a[N],mod=1e9+7,ans;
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
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		ans=0;
		n=in();p=in();
		for(int i=1;i<=n;i++) a[i]=in();
		if(n==1) 
		{
			if(a[1]==0) ans=(1+p)%mod;
			else ans=p;
		}
		if(n==2)
		{
			if(!a[1]&&!a[2]) 
				ans=(p+(p*p)%mod*2+((p*p)%mod*p)%mod+(((p*p)%mod*p)%mod*p)%mod)%mod;
			else if(a[1]&&!a[2]) ans=(p+(p*p)%mod+((p*p)%mod*p)%mod+(((p*p)%mod*p)%mod*p)%mod)%mod;
			else ans=((p*p)%mod*2+((p*p)%mod*p)%mod+(((p*p)%mod*p)%mod*p)%mod)%mod;
		}
		printf("%lld\n",ans);
	}
	return 0; 
}
