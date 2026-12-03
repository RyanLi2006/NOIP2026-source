#include<bits/stdc++.h>
#define itn int
#define ll long long
using namespace std;
ll read()
{
	ll ans=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9') {if(c=='-') f=-1;c=getchar();}
	while(c>='0'&&c<='9') ans=ans*10+c-'0',c=getchar();
	return f*ans;
}
ll c,t;
ll p[100010];
int cnt;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read();t=read();
	//ll ans=INT_MAX;
	/*
	for(int i=1;i<=t-c;i++) 
	{
		ans=min(ans,c*t/__gcd(c,t));
		c++,t++;	
	}
	cout<<ans;*/
	while(t--)
	{
		ll a=read(),b=read();
		if(a>b) swap(a,b);
		ll c=b-a,d=a/c;
		//if(c==0) cout<<a<<'\n';
		cnt=0;
		//cout<<c<<'\n';
		for(int i=1;i*i<=c;i++) if(c%i==0)
		{
			p[++cnt]=i;
			//cout<<i<<' '<<c/i<<'\n';
			if(i*i!=c) p[++cnt]=c/i;
		}
		ll ans=a*b/__gcd(a,b);
		for(int i=1;i<=cnt;i++) 
		{
			ll v=a/p[i]+1,u=b/p[i]+1;
			ans=min(ans,v*p[i]*u); 
			//cout<<v<<' '<<p[i]<<' '<<v*p[i]*(v+1)<<'\n';
		}
		cout<<ans<<'\n';
		//else if(a%c==0) cout<<d*b<<'\n';
		//else cout<<(d+1)*c*(d+2)<<'\n';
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
