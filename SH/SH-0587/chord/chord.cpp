#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b;
int cur=0;
int f[1000005];
int gcd(int x,int y)
{
	if(y==0)return x;
	return gcd(y,x%y);
}
void cal(int x)
{
	for(int i = 1;i*i<=x;i++)
	{
		if(x%i==0)
		{
			f[++cur]=i;
			if(i*i!=x)f[++cur]=x/i;
		}
	}
	return;
}
void solve()
{
	cin>>a>>b;
	if(a<b)swap(a,b);
	if(a-b==1)
	{
		cout<<a/gcd(a,b)*b<<endl;
	}
	else if(a==b)
	{
		cout<<a<<endl;
	}
	else
	{
		cur=0;
		int d=a-b;
		cal(d);
		int ans=a/gcd(a,b)*b;
		for(int i = 1;i <= cur;i++)
		{
			int na,nb;
			if(f[i]<b)
			{
				nb=(b+f[i]-1)/f[i]*f[i];
				na=a+nb-b;
			}
			else
			{
				nb=f[i];
				na=a+nb-b;
			}
			ans=min(ans,na/gcd(na,nb)*nb);
		}
		cout<<ans<<endl;
	}
	return;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		solve();
	}
	return 0;
}
