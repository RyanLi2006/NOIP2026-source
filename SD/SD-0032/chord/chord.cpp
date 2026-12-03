#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll read()
{
	ll sum=0,l=1;char c=getchar();
	while(!isdigit(c)){if(c=='-')l=-1;c=getchar();}
	while(isdigit(c)){sum=sum*10+c-'0';c=getchar();}
	return sum*l;
}
ll gcd(ll a,ll b)
{
	if(!b)return a;
	return gcd(b,a%b);
}
int main()
{
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ll id=read(),t=read();
	while(t--)
	{
		ll a=read(),b=read();
		if(a==b||a==1||b==1)cout<<max(a,b)<<"\n";
		else
		{
			if(a>b)swap(a,b);
			ll ch=b-a,ans=a*b/gcd(a,b);
			for(ll i=1;i<=sqrt(ch);i++)
			{
				if(ch%i==0)
				{
					ll nw1=(a-1)/i*i+i,nw2=b+nw1-a;
					ans=min(ans,nw1*nw2/gcd(nw1,nw2));
					ll o=ch/i;
					nw1=(a-1)/o*o+o,nw2=b+nw1-a;
					ans=min(ans,nw1*nw2/gcd(nw1,nw2));
				}
			}
			cout<<ans<<"\n";
		}
	}
	return 0;
}
