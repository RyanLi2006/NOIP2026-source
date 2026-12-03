#include <bits/stdc++.h>
using namespace std;
#define int long long
int t,a,b,c;
int gcd(int x,int y)
{
	if (y==0)
	{
		return x;
	}
	return gcd(y,x%y);
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while (t--)
	{
		int ans=0x7f7f7f7f7f7f7f7f;
		cin>>a>>b;
		if (a>b) swap(a,b);
		if (a==1)
		{
			cout<<b<<'\n';
			continue;
		}
		if (a==b)
		{
			cout<<b<<'\n';
			continue;
		}
		if (b-a==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		int ab=b-a;
		bool vis=0;
		for (int i=2; i<=sqrt(ab); i++)
		{
			if (ab%i==0)
			{
				vis=1;
				break;
			}
		}
		if (a<=b-a&&vis)
		{
			for (int i=0; i<=(b-a); i++)
			{
				if (b+i>=ans)
				{
					break;
				}
				int dd=(a+i)*(b+i)/gcd(a+i,b+i);
				int db=(b-i)*(2*b-a-i)/gcd(b-i,2*b-a-i);
				if (dd<ans)
				{
					ans=dd;
				}
				if (db<ans)
				{
					ans=db;
				}
			}
		}
		else
		{
			if (!vis)
			{
				cout<<ab*(ab+b-a)/gcd(ab,ab+b-a)<<'\n';
				continue;
			}
			int ll=(b-a)-(a%(b-a));
			if (a%(b-a)==0)
			{
				ll=0;
			}
			ans=(a+ll)*(b+ll)/gcd(b+ll,a+ll);
		}
		cout<<ans<<'\n';
	}
}
/*
0 1
1 1000000000
*/
