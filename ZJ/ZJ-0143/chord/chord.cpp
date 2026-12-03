#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
LL gcd(LL a,LL b)
{
	return b ? gcd(b,a % b) : a;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int id,t;
	cin>>id>>t;
	while(t --)
	{
		LL a,b;
		cin>>a>>b;
		if(a < b) swap(a,b);
		if(a % b == 0)
		{
			cout<<a<<'\n';
			continue;
		}
		LL d = gcd(a,b);
		a /= d,b /= d;
		LL c = a - b;//1
		if(c == 1) cout<<a * b * d<<'\n';
		else if(a / b == 1)
		{
			cout<<d * (a + c - a % c) * (b + c - a % c) / gcd(a + c - a % c,b + c - a % c)<<'\n';
		}
		else
		{
			int f = 1;
			for(int i = 1; f && i <= 1e6; i ++)
			{
				if((a + i) % (b + i) == 0)
				{
					cout<<d * (a + i)<<'\n';
					f = 0;
				}
			}
			LL res = d * (a + c - a % c) * (b + c - a % c) / gcd(a + c - a % c,b + c - a % c);
			for(int i = min(b,a / b); f && i >= 2; i --)
				if((a - i * b) % (i - 1) == 0)
				{
					cout<<d * (a + (a - i * b) / (i - 1))<<'\n';
					f = 0;
				}
			for(int i = a / b; f && i >= 2; i --)
				if((a - i * b) % (i - 1) == 0)
				{
					cout<<d * (a + (a - i * b) / (i - 1))<<'\n';
					f = 0;
				}
		}
	}
	return 0;
}
/*
10:14
*/
