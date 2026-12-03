#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

inline ll read()
{
	ll k=0,f=1;
	char ch=getchar();
	while(ch=='-') f=-1, ch=getchar();
	while(ch>='0'&&ch<='9')	{k*=10,k+=(ch-'0'),ch=getchar();}
	return f*k;
}

ll c,t,a,b;

signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read(),t=read();
	while(t--)
	{
		a=read(),b=read();
		ll diff=llabs(a-b),ans=a*b/__gcd(a,b);
		if(diff>min(a,b))
		{
			ll mndis=diff-min(a,b);
			for(int i=2;i*i<=diff;i++)
				if(diff%i==0)
				{
					if(i>min(a,b)) mndis=min(mndis,i-min(a,b));
					if(diff/i>min(a,b)) mndis=min(mndis,diff/i-min(a,b));
				}
			a+=mndis, b+=mndis;
			ans=min(ans,a*b/__gcd(a,b));
		}
		else if(diff<min(a,b))
		{
			if(a==b) {printf("%lld\n",b);continue;}
			if(a>b) swap(a,b); //a<b
			ll ys=diff-a%diff;
			a+=ys, b+=ys;
			ans=min(ans,a*b/__gcd(a,b));
		}
		else ans=min(ans,max(a,b));
		printf("%lld\n",ans);
	}
	return 0;
}

