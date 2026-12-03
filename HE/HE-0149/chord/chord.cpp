#include<bits/stdc++.h>
#define int long long
#define il inline
using namespace std;
int c,T,x,y;

il int gcd(int a,int b)
{
	if(!b) return a;
	return gcd(b,a%b);
}
il bool isprime(int x)
{
	for(int i=2;i*i<=x;i++)
		if(x%i == 0)
			return 0;
	return 1;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0);
	cin>>c>>T;
	while(T--)
	{
		cin>>x>>y;
		int diff = abs(x - y),mx = max(x,y),mn = min(x,y),g = gcd(x,y);
		if(diff == 1)
		{
			cout<<x*y<<'\n';
			continue;
		}
		else if(x % y == 0 || y % x == 0)
		{
			cout<<mx<<'\n';
			continue;
		}
		if(isprime(diff))
		{
			int mxx = mx + (diff-mn);
			if(diff > mn)
			{
				cout<<mxx * (diff/gcd(mxx,diff))<<'\n';
				continue;
			}
			cout<<mxx * diff<<'\n';
			continue;
		}
		if(diff % 2 == 0)
		{
			int dd = diff/2;
			int hg;
			if(mn%dd == 0) hg = mn/dd;
			else hg = mn/dd + 1;
			int mxx = mx+dd*hg-mn;
			cout<<dd*hg*mxx/gcd(mxx,dd*hg)<<'\n';
			continue;
		}
		int mxx = mx + (diff-mn);
		cout<<mxx * (diff/gcd(mxx,diff))<<'\n';
		continue;
	}
	return 0;
}

/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

*/
/*
0 4
1 1
1000 1
4 13
999 1000

*/
