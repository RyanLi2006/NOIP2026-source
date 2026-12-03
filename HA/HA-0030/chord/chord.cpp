#include<bits/stdc++.h>

#define ll long long

#define ull unsigned long long

using namespace std;

const ll N=1e5+10;

int c,T;
ull a,b;
ull co;
ll ca;
ll x;

ll gcd(int x,int y)
{
	if(!y)
	{
		return x;
	}
	return gcd(y,x%y);
}

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		cin>>a>>b;
		if(a>b)
		{
			swap(a,b);
		}
		ca=b-a;
		if(ca==0)
		{
			cout<<a<<"\n";
			continue;
		}
		if(ca==1)
		{
			cout<<a*b<<"\n";
			continue;
		}
		co=a*b;
		for(int i = 1;i<=sqrt(ca);i++)
		{
			if(ca%i!=0)
			{
				continue;
			}
			if(a%i==0)
			{
				co=min(co,a*b/i);
			}
			else
			{
				x=i-(a%i);
				co=min(co,(a+x)*(b+x)/i);
			}
			if(a%(ca/i)==0)
			{
				co=min(co,a*b/(ca/i));
			}
			else
			{
				x=(ca/i)-(a%(ca/i));
				co=min(co,(a+x)*(b+x)/(ca/i));
			}
		}
		cout<<co<<"\n";
	}
	return 0;
}
