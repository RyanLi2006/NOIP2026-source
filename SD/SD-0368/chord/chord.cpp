#include<bits/stdc++.h>
#define ll long long
#define Aha cerr<<"hahahaha"<<'\n';
#define Sparkle int main()
#define Sparkie return 0;
#define pb push_back
#define Lv(x) cerr<<#x<<"="<<x<<'\n';
#define endl '\n'
using namespace std;
const int maxn=100005;
const int mod=1000000007;
ll a,b;
ll ans;
inline ll gbs(ll a,ll b)
{
	ll gcd=__gcd(a,b),res;
	res=a*b/gcd;
	return res;
}
inline void solve1()
{
	for(int x=1;x<=10000;x++)
	{
		if(gbs(a+x,b+x)<ans)
		{
			ans=gbs(a+x,b+x);
		}
	}
	cout<<ans<<endl;
}
inline void solve()
{
	cin>>a>>b;
	ans=gbs(a,b);
	if(abs(a-b)==1)
	{
		cout<<a*b<<endl;
		return;
	}
	if(a==b)
	{
		cout<<a<<endl;
		return;
	}
	if(a<=1000 && b<=1000)
	{
		solve1();
		return;
	}
	ll c=abs(a-b);
	if(a<b)
		swap(a,b);
	ll aa=((a/c)+1)*c;
	ll x=aa-a;
	ll bb=b+x;
	cout<<gbs(aa,bb)<<endl;
}

Sparkle
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,_=1;
	cin>>c>>_;
	while(_--)
	{
		solve();
	}
	Sparkie
}

//60pts
