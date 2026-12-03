#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
constexpr int N=-1;
inline ll lcm(ll a,ll b)
{
	return a*b/__gcd(a,b);
}
inline ll solveA()
{
	ll a,b;
	cin>>a>>b;
	return lcm(a,b);
}
//inline ll solveB()
//{
//	ll a,b,dis;
//	cin>>a>>b;
//	dis=abs(a-b);
//	ll res=lcm(a,b);
//	for(ll x=1;x<=dis;x++) res=min(res,lcm(a+x,b+x));
//	return res;
//}
inline ll solveC()
{
	ll a,b;
	cin>>a>>b;
	if(a==b) return a;
	if(a>b) swap(a,b);
	ll dis=abs(a-b);
	ll aa=(a+dis-1)/dis;
	ll delta=aa*dis-a;
	b+=delta;
	a+=delta;
	return lcm(a,b);
}
inline ll F(ll p,ll a,ll b)
{
	ll aa=(a+p-1)/p;
	ll delta=aa*p-a;
	b+=delta;
	a+=delta;
	return lcm(a,b);
}
inline ll solveAll()
{
	ll a,b;
	cin>>a>>b;
	if(a==b) return a;
	if(a>b) swap(a,b);
	ll dis=abs(a-b);
	ll res=lcm(a,b);
	for(int i=1;i*i<=dis;i++)
	{
		if(dis%i==0)
		{
			res=min(res,F(i,a,b));
			res=min(res,F(dis/i,a,b));
//			cerr<<i<<' '<<F(i,a,b)<<' '<<dis/i<<' '<<F(dis/i,a,b)<<'\n';
		}
	}
	return res;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int cid,T;
	cin>>cid>>T;
	while(T--)
	{
		if(10<=cid&&cid<=12) cout<<solveA()<<'\n';
//		else if(13<=cid&&cid<=15) cout<<solveB()<<'\n';
//		else if(16<=cid&&cid<=18) cout<<solveC()<<'\n';
		else cout<<solveAll()<<'\n';
	}
	cout.flush();
	return 0;
}
/*
brute-force is easy
较大的数是较小的数的倍数？并不一定，如12,18，因为|a-b|不是质数？ 
规律：a一定要变成|a-b|的倍数？ 

11:08 过大样例 
*/
