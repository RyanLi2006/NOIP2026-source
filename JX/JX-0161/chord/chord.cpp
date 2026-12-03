// Luogu uid 945494
// 100 pts
// for i in 1 2 3 4 5 6; do echo "===$i==="; cp chord$i.in chord.in; timeout 1.2s time -p ./chord; diff chord.out chord$i.ans; done
#include<bits/stdc++.h>
#define pii pair<int,int>
#define allof(o) (o).begin(),(o).end()
#define lowbit(x) ((x)&(-(x)))
using namespace std;

int id;

int a,b;

void solve()
{
	cin>>a>>b;
	if(a>b)
		swap(a,b);
	if(a==b)
	{
		cout<<a<<'\n';
		return;
	}
	long long ans=0x7fffffffffffffffLL;
// for(int x=0;x<=b;x++)
// {
// if(1LL*(a+x)*(b+x)/__gcd(a+x,b+x)<=ans)
// cerr<<"For x="<<x<<", ans="<<1LL*(a+x)*(b+x)/__gcd(a+x,b+x)<<'\n';
// ans=min(ans,1LL*(a+x)*(b+x)/__gcd(a+x,b+x));
// }
// cout<<ans<<'\n';
// return;
	int t=b-a;
	vector<int> v;
	for(int i=1;1LL*i*i<=t;i++)
		if(!(t%i))
		{
			v.push_back(i);
			if(1LL*i*i!=t)
				v.push_back(t/i);
		}
	for(auto p:v)
	{
		int x=a/p*p-a;
		if(x<0)x+=p;
		if(x<0)x+=p;
		if(x<0)x+=p;
// #ifdef _WJW_LOCAL_JUDGE
// if(a==900000001&&1LL*(a+x)*(b+x)/p<=ans)
// cerr<<"For x="<<x<<", ans="<<1LL*(a+x)*(b+x)/p<<'\n';
// #endif
		ans=min(ans,1LL*(a+x)*(b+x)/p);
	}
// #ifdef _WJW_LOCAL_JUDGE
// if(a==900000001&&1LL*a*b/__gcd(a,b)<=ans)
// cerr<<"For x=0, ans="<<1LL*a*b/__gcd(a,b)<<'\n';
// #endif
	ans=min(ans,1LL*a/__gcd(a,b)*b);
	cout<<ans<<'\n';
}

signed main()
{
#ifndef _WJW_LOCAL_JUDGE
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int _;
	for(cin>>id>>_;_--;solve());
	return 0;
}
/*

  a= 900000001
  b= 999999991
b-a=  99999990
  x=  99999899
a+x= 999999900
b+x=1099999890
gcd=  99999990
*/