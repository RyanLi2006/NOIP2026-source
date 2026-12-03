#include <bits/stdc++.h>

#define IOS ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define rep(i,l,r) for(int i=l;i<=r;i++)
#define per(i,l,r) for(int i=r;i>=l;i--)
#define c1(x) __builtin_popcount(x)
#define lowbit(x) x&-x
#define pb push_back
#define int long long
#define db double

using namespace std;

typedef pair<int,int> pii;

void chkmax(int &a,int b){if(b>a) a=b;}
void chkmin(int &a,int b){if(b<a) a=b;}

void solve()
{
	int a,b;
	cin>>a>>b;
	if(a==b)
	{
		cout<<a<<"\n";
		return;
	}
	if(a<b) swap(a,b);
	int delta=a-b;
	vector<int> v;
	for(int i=1;i*i<=delta;i++)
	{
		if(delta%i==0)
		{
			v.pb(i);
			if(delta/i!=i) v.pb(delta/i);
		}
	}
	int res=a*b/__gcd(a,b);
	for(int gcd:v)
	{
		if(a%gcd==b%gcd)
		{
			res=min(res,(((a-1+gcd)/gcd)*gcd)*(((b-1+gcd)/gcd)*gcd)/gcd);
		}
	}
	cout<<res<<"\n";
}

signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	IOS
	int c,T;
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
