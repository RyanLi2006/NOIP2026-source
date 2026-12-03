#include<iostream>
#include<algorithm>
#include<cstring>
#define int long long
using namespace std;

int read()
{
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9')
	{
		if(c=='-')
			f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9')
	{
		x=(x<<3)+(x<<1)+c-'0';
		c=getchar();
	}
	return x*f;
}

int c,T;

int gcd(int a,int b)
{
	if(!b)
		return a;
	return gcd(b,a%b);
}

void solve()
{
	int a=read();
	int b=read();
	if(a>b)
		swap(a,b);
	int t=b-a;
	if(!t)
	{
		cout<<b<<"\n";
		return ;
	}
	int k=a/t;
	int ans=a*b/gcd(a,b);
	aa=k*t,bb=(k+1)*t;
	if(aa<a)
		aa+=t,bb+=t;
	ans=min(ans,aa*bb/gcd(aa,bb));
	for(int i=1;i*i<=t;i++)
	{
		if(t%i==0)
		{
			aa=k*t+i,bb=(k+1)*t+i;
			if(aa<a)
				aa+=t,bb+=t;
			ans=min(ans,aa*bb/i);
			aa=k*t+t/i,bb=(k+1)*t+t/i;
			if(aa<a)
				aa+=t,bb+=t;
			ans=min(ans,aa*bb/(t/i));
		}
	}
	cout<<ans<<"\n";
}

signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	c=read();
	T=read();
	while(T--)
	{
		solve();
	}
	return 0;
}
