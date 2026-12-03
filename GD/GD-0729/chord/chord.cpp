#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,A,B,g;
void gcd(long long x,long long y)
{
	if(x%y==0)g=y;
	else gcd(y,x%y);
}/*
void slv()
{
	long long ans=0;
	cin>>a>>b;
	if(b>a)swap(b,a);
	if(a%b==0)
	{
		cout<<a<<endl;
		return ;
	}
	c=a-b;
	if(c>b)
	{
		long long x=0;
		while(c%(b+x))
			x++;
		ans=a+x;
	}
	else
	{
		for(int i=0;i<=c;i++)
		{
			gcd(a,b);
			long long d=a/g*b;
			if(ans!=0)ans=min(ans,d);
			else ans=d;
			a++;
			b++;
		}
	}
	cout<<ans<<endl;
	return;
}*/
void slv1()
{
	cin>>a>>b;
	if(b>a)swap(b,a);
	if(a%b==0)
	{
		cout<<a<<endl;
		return ;
	}
	if(a-b==1)
	{
		cout<<a*b<<endl;
		return;
	}
	c=a-b;
	long long ans=0;
	for(int i=0;i<=c;i++)
	{
		gcd(a,b);
		long long d=a/g*b;
		if(ans!=0)ans=min(ans,d);
		else ans=d;
		a++;
		b++;
	}
	cout<<ans<<endl;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++)
			slv1();
	return 0;
}
