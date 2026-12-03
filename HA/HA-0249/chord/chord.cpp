#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long

inline ll myread()
{
	ll x=0,f=1;
	char ch=getchar();
	while (ch<'0'||ch>'9')
	{
		if (ch=='-') f=-1;
		ch=getchar();
	}
	while (ch>='0'&&ch<='9')
	{
		x=(x<<1)+(x<<3)+ch-'0';
		ch=getchar();
	}
	return x*f;
}

void prin(ll x)
{
	if (x<0)
	{
		putchar('-');
		x=-x;
	}
	if (x>9) prin(x/10);
	putchar(x%10+'0');
}

const ll INF=4000000000000000000;

ll gcd(ll a,ll b)
{
	return b?gcd(b,a%b):a;
}
ll lcm(ll a,ll b)
{
	return a/gcd(a,b)*b;
}

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	int C,T;
	C=myread(); T=myread(); 
	while (T--)
	{
		ll a,b;
		a=myread(); b=myread();
		if (a<b) swap(a,b);
		if (a==b)
		{
			prin(a);
			putchar('\n');
			continue;
		}
		ll ans=INF;
		ll c=a-b;
		for (ll k=1;k*k<=c;k++)
		{
			if (c%k==0)
			{
				ll x=k-b%k;
				if (x==k) x=0;
				ans=min(ans,lcm(a+x,b+x));
				k=c/k;
				
				x=k-b%k;
				if (x==k) x=0;
				ans=min(ans,lcm(a+x,b+x));
				k=c/k;
			}
		}
		prin(ans);
		putchar('\n');
	}
	return 0;
}
