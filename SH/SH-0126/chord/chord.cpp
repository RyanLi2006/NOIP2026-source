#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
#define ll long long
int a,b;
ll x;
ll ans;
ll gcd(ll x,ll y)
{
	ll xx=x,yy=y;
	if(xx>yy)
	    swap(xx,yy);
	if(yy%xx==0)
	    return xx;
	return gcd(xx,yy%xx);
}
inline int read()
{
	int r=0,w=1;
	char ch=getchar();
	while(ch<'0' || ch>'9')
	{
		if(ch=='-')
		    w=-1;
		ch=getchar();
	}
	while(ch>='0' && ch<='9')
	{
		r=r*10+(ch-48);
		ch=getchar();
	}
	return r*w;
}
signed main()
{
//	ios::sync_with_stdio(false);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C=read(),T=read();
	while(T--)
	{
		a=read(),b=read();
		x=0;
		if(a>b)
		    swap(a,b);
		ans=a/gcd(a,b)*b;
		int c=b-a;
		for(int t=1;t<=sqrt(c);t++)
		{
			if(c%t==0)
			{
				x=t-a%t;
				ll res=(a+x)/gcd(c,a+x)*(b+x);
				ans=min(res,ans);
				x=(c/t)-a%(c/t);
				res=(a+x)/gcd(c,a+x)*(b+x);
				ans=min(res,ans);
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
