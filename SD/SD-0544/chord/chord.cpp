#include<bits/stdc++.h>
using namespace std;

typedef long long LL;

LL ZGY(LL a,LL b)
{
	LL c;
	if(a<b)
	{
		c=a;
		a=b;
		b=c;
	}
	c=a*b;
	while(a*b>1)
	{	a%=b;
		if(a==0) return b;
		b%=a;
		if(b==0) return a;
		else continue;
	}
	return c;
}
//求a,b的最大公因数 
LL ch(LL a,LL b)
{
	int n;
	if(a>b) n=a-b;
	else if(a<b) 
	{
		n=b-a;
		a=a+n;
		b=b-n;
	}
	else return a;
	if(n==1) return a*b;
	if(b<=n)
	{
		if(n%b!=0)
		{
			for(int i=b+1;i<=n;i++)
			{
				if(n%i==0)
				{
					return a+(i-b);
				}
			}
		}
		return a*b/ZGY(a,b);
	}
	else 
	{
		if(b%n!=0) return a+n-(b%n);
		return a*b/ZGY(a,b);
	}
}
int c,t;
LL a,b;
void solve()
{
	cin>>a>>b;
	cout<<ch(a,b)<<endl;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		solve();
	}
	return 0;
} 
