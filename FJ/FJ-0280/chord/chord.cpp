#include<bits/stdc++.h>
using namespace std;
const int N=10000;

long long k;
long long pdx[N]; 
long long gcd(long long a,long long b)
{
	if(b>=a)
	{
		swap(a,b);
	}
	if(a%b==0)
	{
		return b;
	}
	else
	{
		return gcd(b,a%b);
	}
}
long long getp(long long a,long long b)
{
	if(b>=a)
	{
		swap(a,b);
	}
	long long mi=9223372036854775708;
	for(int i=0;i<=a-b;i++)
	{
		
		mi=min(a*b/gcd(a,b),mi);
		if(a%b==0)break;
		a++;
		b++;
	}
	return mi;
}

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	long long _;
	cin>>k>>_;
	if(k<=9)
	{
	
	while(_--)
	{
		long long a,b;
		cin>>a>>b;
		cout<<getp(a,b)<<'\n';
		
	}
	}
	else if(k<=12)
	{
		while(_--)
		{
		long long a,b;
		cin>>a>>b;
		cout<<a*b<<'\n';
		}
	}
	else
	{
		while(_--)
	{
		long long a,b;
		cin>>a>>b;
		cout<<getp(a,b)<<'\n';
		
	}
	}
	return 0;
 } 
