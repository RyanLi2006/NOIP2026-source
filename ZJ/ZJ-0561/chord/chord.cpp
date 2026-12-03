#include<bits/stdc++.h>
#define int long long
using namespace std;
long long a,b;
void Solve1()
{
	cin>>a>>b;
	long long ans=a/__gcd(a,b)*b;
	int m=max(a,b);
	for(int i=1;i<=m;i++)
		a++,b++,ans=min(ans,a/__gcd(a,b)*b);
	cout<<ans<<'\n';
}
void Solve2()
{
	cin>>a>>b;
	long long ans=a/__gcd(a,b)*b;
	int c=abs(b-a);
	if(c==0)
	{
		cout<<a<<'\n';
		return;
	}
	int i=2;
	while(c%i!=0)
	{
		i++;
		if(i>=c/2+1)
			break;
	}
	while(c/i>=min(a,b)&&i<c/2+1)
	{
		c=c/i;
		while(c%i!=0)
		{
			i++;
			if(i>=c/2+1)
				break;
		}
	}
	
	int x=min(a,b)/c,f=0;
	if(min(a,b)%c!=0)
		f=1;
	int y=(x+f)*c-min(a,b);
	a+=y,b+=y;
	ans=min(ans,a/__gcd(a,b)*b);
	cout<<ans<<'\n';
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio();
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	if(c<=9)
		while(t--)
			Solve1();
	else if(c<=12&&c>=10)
		while(t--)
		{
			cin>>a>>b;
			cout<<a*b<<endl;
		}
	else
	{
		while(t--)
			Solve2();
	}
	return 0;
}
