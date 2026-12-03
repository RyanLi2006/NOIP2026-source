#include<bits/stdc++.h>
using namespace std;
long long ans=0;
void tr(long long x,long long y,long long z)
{
	long long c=x/z,d=y/z;
	if(x%z)
	{
		c++;
		d++;
	}
	ans=min(c*d*z,ans);
}
void solve()
{
	long long a,b;
	cin>>a>>b;
	if(a>b)
	{
		swap(a,b);
	}
	if(a==b)
	{
		cout<<a<<'\n';
		return;
	}
	long long cha=b-a;
	ans=a*b;
	for(long long i=1;i*i<=cha;i++)
	{
		if(cha%i==0)
		{
			tr(a,b,i);
			tr(a,b,cha/i);
		}
	}
	cout<<ans<<"\n";
}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0); 
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	long long c,T;
	cin>>c>>T;
	while(T--)
	{
		solve();
	}
	return 0;
}
/*
0 4
1 1
1000 1
4 13
999 1000
*/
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
