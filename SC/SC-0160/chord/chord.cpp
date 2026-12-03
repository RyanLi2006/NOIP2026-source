#include <bits/stdc++.h>
#define int long long
using namespace std;
int rd()
{
	int f=1,x;
	char c;
	while(!isdigit(c=getchar()))
		if(c=='-')
			f*=-1;
	x=c^48;
	while(isdigit(c=getchar()))
		x=(x<<3)+(x<<1)+(c^48);
	return f*x;
}
int a,b;
int chk(int x)
{
	if(x>=b)
		return x-b;
	return -1;
}
void sol()
{
	a=rd(),b=rd();
	if(a==b)
	{
		cout<<a<<"\n";
		return;
	}
	if(a<b)
		swap(a,b);
	int c=a-b;
	if(c<b)
	{
		int ans=LLONG_MAX;
		for(int i=1;i*i<=c;i++)
		{
			if(c%i==0)
			{
				if(b%i==0)
					ans=min(ans,a*b/i);
				else
				{
					int x=(b/i+1)*i-b;
					ans=min(ans,(a+x)*(b+x)/i);
				}
				int t=c/i;
				if(b%t==0)
					ans=min(ans,a*b/t);
				else
				{
					int x=(b/t+1)*t-b;
					ans=min(ans,(a+x)*(b+x)/t);
				}
			}
		}
		cout<<ans<<"\n";
		return;
	}
	int ans=LLONG_MAX;
	for(int i=1;i*i<=c;i++)
	{
		if(c%i==0)
		{
			int s=chk(i);
			if(s!=-1)
				ans=min(ans,(a+s)*(b+s)/i);
			int t=chk(c/i);
			int e=c/i;
			if(t!=-1)
				ans=min(ans,(a+t)*(b+t)/e);
		}
	}
	cout<<ans<<"\n";
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	c=rd(),T=rd();
	while(T--)
		sol();
}