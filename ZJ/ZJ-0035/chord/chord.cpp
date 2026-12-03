#include<bits/stdc++.h>
using namespace std;
#define rep(i,l,r) for(int i=(l); i<=(r); ++i)
#define rep_(i,l,r) for(int i=(l); i>=(r); --i)
typedef long long lr;
int a,b,d; lr ans;
void chk(int x)
{
	int y=(a+x-1)/x*x-a;
	ans=min(ans,(lr)(a+y)*(b+y)/x);
}
void Solve()
{
	cin>>a>>b;
	if(a==b) { cout<<a<<'\n'; return; }
	if(a>b) swap(a,b);
	d=b-a; ans=(lr)a*b;
	for(int i=1; i*i<=d; ++i)
	{
		int j=d/i;
		if(i*j==d) chk(i),chk(j);
	}
	cout<<ans<<'\n';
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	int T; cin>>T>>T;
	while(T--) Solve();
	return 0;
}