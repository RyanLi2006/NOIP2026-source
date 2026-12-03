#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e6+10;
int c,a,b;
vector<int>g;
void solve()
{
	cin>>a>>b;
	g.clear();
	if(a>b)swap(a,b);
	if(a==b)
	{
		cout<<a<<"\n";
		return;
	}
//	if(1<=c&&c<=9)
//	{
//		int ans=1e18;
//		for(int i=1;i<=10000;i++)
//		{
//			int x=__gcd(a+i,b+i);
//			ans=min(ans,a/x*b);
//		}
//		cout<<ans<<"\n";
//		return;
//	}
//	if(10<=c&&c<=12)
//	{
//		cout<<a*b<<"\n";
//		return;
//	}
	int num=b-a;
	if(num<=a)
	{
		int x=(num-a%num)%num;
//		cerr<<num<<" "<<a<<"\n";
		cout<<(a+x)/__gcd(a+x,b+x)*(b+x)<<"\n";
		return;
	}
	else
	{
		for(int i=1;i*i<=num;i++)
		{
			if(num%i==0)
			{
				g.push_back(i);
				g.push_back(num/i);
			}
		}
		sort(g.begin(),g.end());
		int x=lower_bound(g.begin(),g.end(),a)-g.begin();
		int xx=g[x]-a;
		cout<<(a+xx)/__gcd(a+xx,b+xx)*(b+xx)<<"\n";
		return;
	}
//	int ans=a*b;
////	cout<<num<<" ";
//	for(int i=1;i*i<=num;i++)
//	{
//		if(num%i==0)
//		{
//			int k1=i,k2=num/i;			
//			if((b-a*(k1+1))>=0)
//			{
//				ans=min(ans,b+(b-a*(k1+1))/k1);	
//			}			
//			if((b-a*(k2+1))>=0)
//			{
//				ans=min(ans,b+(b-a*(k2+1))/k2);	
//			}	
////			cerr<<(b-a*(k1+1))/k1<<" "<<(b-a*(k2+1))/k2<<"\n";
//		}
//	}
//	cout<<ans<<"\n";
	return;
}
signed main()
{
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int T=1;
	cin>>c>>T;
	while(T--)solve();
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

0 4
1 1
1000 1
4 13
999 1000

0 4
1 2
2 1
46341 46342
1000000000 999999999

0 4
1000000000 1000000000
999990000 1000000000
9999 19999
1000000000 999990000

0 4
3 8
8 3
4 11
63 1000000000

0 3
1000000000 1
398999 1198999
900000001 999999991
 
2 1
900000001 999999991

751500
0 12
1 13
2 14
3 15
4 16
5 17
6 18
7 19
8 20
9 21
10 22
11 23
12 24
*/