#include <bits/stdc++.h>
using namespace std;

long long c,t;

long long gcd(long long a, long long b)
{
	long long r = 0;
	while(b)
	{
		r=a%b;
		a=b;
		b=r;
	}
	return a;
}

long long gb(long long a, long long b)
{
	long long k=gcd(a,b);
	return a/k*b;
}

bool isprime(long long k)
{
	if(k<=1) return 0;
	for(long long i=2;i*i<=k;i++)
	{
		if(k%i == 0) return 0;
	}
	return 1;
}

void solve()
{
	long long a,b;
	cin>>a>>b;
	if(a>b) swap(a,b);
	
	if(a == b)
	{
		cout<<a<<endl;
		return;
	}
	
	if(a - b == -1 || a - b == 1)
	{
		cout<<a * b<<endl;
		return;
	}
	
	if(a%b == 0 || b%a == 0)
	{
		cout<<max(a,b)<<endl;
		return;
	}
	
	if(isprime(abs(a-b)))
	{
		long long k = abs(a-b);
		long long v = a/k;
		if(a%k != 0) v++;
		cout<<gb(k*v ,k*(v+1))<<endl;
		return;
	}
	
	long long mingb = 1e15;
	for(int i=1;i<=1e4;i++)
	{
		if(gcd(a+i,b+i) != 1)
		{
			long long val = gb(a+i,b+i);
			if(val < mingb)
			{
				mingb = val;
			}
		}
	}
	cout<<mingb<<endl;
	return;
}

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	cin>>c>>t;
	while(t--)
	{
		solve();
	}
	
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}


