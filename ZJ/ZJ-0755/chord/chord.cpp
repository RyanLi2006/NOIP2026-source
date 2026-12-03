#include<bits/stdc++.h>
#define int long long
using namespace std;
int gcd(int a,int b)
{
	while(a%b!=0)
	{
		int t=a%b;
		a=b;
		b=t;
	}
	return b;
}
void solve()
{
	int a,b,c,t;
	cin>>a>>b;
	if(a<b)
	{
		swap(a,b);
	}
	c=a-b;
	t=c;
//	cout<<c<<"$$$"<<endl;
	if(c==0)
	{
		cout<<a<<'\n';
		return;
	}
	int i;
	if(b>c)
	{
		for(i=1;i*c<b;i++);
		a=i*c-b+a;
		b=i*c;
		cout<<a*b/gcd(a,b)<<'\n';
		return;
	}
	for(i=0;i*i<=c;i++);
	for(;i>=1;i--)
	{
		if(c%i==0)
		{
			if(c/i>=b)
			{
				t=c/i-b;
				break;
			}
		}
	}
	if(c%b==0)
	{
		t=0;
	}
//	cout<<a<<' '<<b<<' '<<t<<"&&&"<<endl;
	a+=t,b+=t;
	cout<<a*b/gcd(a,b)<<'\n';
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--)
	{
		solve();
	}
	return 0;
}
