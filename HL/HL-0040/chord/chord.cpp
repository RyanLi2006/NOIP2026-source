#include<bits/stdc++.h>
using namespace std;
#define int long long
int op;
void gcd(int a,int b)
{
	if(a%b==0) 
	{
		op=b;
		return ;
	}
	else
	{
		gcd(b,a%b);
	}
}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c1,t;
	cin>>c1>>t;
	if(c1==10||c1==11||c1==12) 
	{
		while(t--)
		{
			int a,b,c;
			cin>>a>>b;
			c=a*b;
			cout<<c<<"\n";
		}
		return 0;
	}
	if(c1==16||c1==17||c1==18)
	{
		while(t--)
		{
			int a,b,c,ans,d;
			cin>>a>>b;
			c=min(a,b);
			d=abs(a-b);
			if(d==1)
			{
				cout<<a*b<<"\n";
				continue;
			}
			if(d==0)
			{
				cout<<a<<"\n";
				continue;
			}
			gcd(c,d);
			int k=(c/d)+1;
			ans=min(d*k*(k+1),op*(a/op)*(b/op) );
			cout<<ans<<"\n";
		}
		return 0;
	}
	while(t--)
	{
		int a,b,c,ans,d,e;
		cin>>a>>b;
		c=min(a,b);
		d=abs(a-b);
		e=max(a,b);
		if(d==1)
		{
			cout<<a*b<<"\n";
			continue;
		}
		if(d==0)
		{
			cout<<a<<"\n";
			continue;
		}
		gcd(c,d);
		ans=op*(a/op)*(b/op);
		for(int i=0;e+i<=ans;i++)
		{
			int a1=a+i,b1=b+i;
			gcd(c+i,d);
			ans=min(ans,op*(a1/op)*(b1/op) );
		}
		cout<<ans<<"\n";
	}
	return 0;
}
