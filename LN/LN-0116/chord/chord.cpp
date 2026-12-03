#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
long long ans;
long long nearest;
long long gcd(long long x,long long y)
{
	if(x < y)
	{
		swap(x,y);
	}
	if(y == 0)
	{
		return x;
	}
	return gcd(y,x % y);
}
long long lcm(int x,int y)
{
	long long xygcd = gcd(x,y);
	return x / xygcd * y;
}
bool prime(long long x)
{
	for(long long i=2;i * i<=x;i++)
	{
		if(x % i == 0)
		{
			return 0;
		}
	}
	return 1;
}
long long nearest_ok(long long x,long long s)
{
	for(long long i=s;i<=x;i++)
	{
		if(x % i == 0)
		{
			return i;
		}
	}
	return -1;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	for(int qwq=1;qwq<=t;qwq++)
	{
		ans = 0x3f3f3f3f;
		cin>>a>>b;
		//cout<<"For "<<a<<" , "<<b<<":";
		if(a == b)
		{
			cout<<a<<"\n";
			continue;
		}
		if(a < b)
		{
			swap(a,b);
		}
		if(b == 1)
		{
			cout<<a<<"\n";
			continue;
		}
		if(a == b + 1)
		{
			cout<<a * b<<"\n";
			continue;
		}//for speial A
		if(prime(a - b) == 1)
		{
			cout<<2 * a - 2 * b<<"\n";
			continue;
		}//for speial C
		if(b > a - b)
		{
			if(b % (a - b) != 0)
			{
				nearest = (b / (a - b) + 1) * (a - b);
			}
			else
			{
				nearest = b;
			}
			cout<<lcm(nearest,nearest - b + a)<<"\n";
			continue;
		}
		else
		{
			nearest = nearest_ok(a - b,b);
			cout<<lcm(nearest,nearest - b + a)<<"\n";
			continue;
		}
	}
	return 0;
}
