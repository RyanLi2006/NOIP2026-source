#include<bits/stdc++.h>
using namespace std;
#define FAST_IO ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
#define rep(i,a,b) for(int i=(a);i<=(b);i++)
#define req(i,a,b) for(int i=(a);i>=(b);i--)
#define int long long
int a,b;
vector<int> g;
int gcd(int a,int b)
{
	if(!b) return a;
	return gcd(b,a%b);
}
int lcm(int a,int b)
{
	return a*b/gcd(a,b);
}
void solve()
{
	cin>>a>>b;
	if(a<b) swap(a,b);
	if(a==b) {cout<<a<<'\n';return;}
	if(a%b==0) {cout<<a<<'\n';return;}
	int v=a-b;
	g.clear();
	int sq=sqrt(v);
	rep(i,1,sq)
	{
		if(v%i==0)
		{
			g.push_back(i);
			if(v/i!=i) g.push_back(v/i);
		}
	}
	int ans=lcm(a,b),m,n;
	for(int x:g)
	{
		if(a%x==0) m=a;
		else m=(a/x+1)*x;
		if(b%x==0) n=b;
		else n=(b/x+1)*x;
		ans=min(ans,lcm(m,n));
	}
	cout<<ans<<'\n';
}
signed main()
{
	FAST_IO;
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
