#include <bits/stdc++.h>
using namespace std;
#define ll long long

int c,t;
const int mod=1e9+7,N=5007;
ll n,p,S;
ll a[N];

ll read()
{
	char ch=getchar();
	ll res=0,f=1;
	while(!isdigit(ch))
	{
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(isdigit(ch))
	{
		res=res*10+ch-'0';
		ch=getchar();
	}
	return res*f;
}

ll qpow(ll base,ll a)
{
	ll res=1;
	while(a)
	{
		if(a&1) res=res*base%mod;
		base=base*base%mod;
		a>>=1;
	}
	return res;
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=read(),t=read();
	if(c==3)
	{
		while(t--)
		{
			n=read(),p=read();
			for(int i=1;i<=n;i++)
			{
				a[i]=read();
			}
			S=qpow(n,n)*(1+n)*n/2;
			cout<<qpow(p,S)%mod<<"\n";
		}
	}
	return 0;
}
