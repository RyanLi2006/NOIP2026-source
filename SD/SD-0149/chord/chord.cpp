#include<bits/stdc++.h>
#define int long long
#define c(x) cerr<<#x<<"="<<x<<endl;
#define ull unsigned long long
#define PII pair<int,int>
#define lowbit(x) (x&-x)
using namespace std;
const int inf=9e18;
void solve()
{
	int a,b;
	cin>>a>>b;
	if(a>b) swap(a,b);
	vector<int> D;
	int c=b-a;
	if(!c)
	{
		cout<<a<<endl;
		return ;
	}
	for(int i=1;i<=c/i;i++)
	{
		if(c%i==0)
		{
			D.push_back(i);
			if(i!=c/i) D.push_back(c/i);
		}
	}
	int ans=a*b/__gcd(a,b);
	for(auto d:D)
	{
		int x=0;
		if(d>=a) x=d-a;
		else
		{
			int k=(a+d-1)/d;
			x=d*k-a;
		}
		ans=min(ans,(a+x)/d*(b+x));
	}
	cout<<ans<<endl;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		solve();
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

0 4
1 1
1000 1
4 13
999 1000
*/
