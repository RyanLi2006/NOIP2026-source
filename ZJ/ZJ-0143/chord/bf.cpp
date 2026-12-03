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
	freopen("chord.ans","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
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
			LL res = d * (a + c - a % c) * (b + c - a % c) / gcd(a + c - a % c,b + c - a % c);
			int f = 1;
			for(int i = a / b; f && i >= 2; i --)
				if((a - i * b) % (i - 1) == 0)
				{
					cerr<<a<<' '<<b<<' '<<a/b<<' '<<c - a % c<<' '<<(a - i * b) / (i - 1)<<' '<<i<<'\n';
					if(res == d * (a + (a - i * b) / (i - 1))) cerr<<"!!!";
					cout<<d * (a + (a - i * b) / (i - 1))<<'\n';
					f = 0;
					break;
				}
			assert(!f);
		}
//		a+x=kc
	}
	return 0;
}
/*
1 1
115113668 3251
115114004
*/
