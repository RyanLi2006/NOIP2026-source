#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ll long long
#define REP(i,a,b) for(int (i)=(a);(i)<=(b);(i)++)
#define DEP(i,a,b) for(int (i)=(a);(i)>=(b);(i)--)
#define fir first
#define sec second
#define pb push_back
void Ios(){ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);}
void solve()
{
	int a,b;
	cin>>a>>b;
	if(a==b)
	{
		cout<<a<<"\n";
		return;
	}
	//lcm(a+x,b+x)=(a+x)(b+x)/gcd(a+x,b+x)
	if(a<b) swap(a,b);
	int x=a-b;
	vector<int> yz;
	for(int i=1;i*i<=x;i++)
	if(x%i==0)
	{
		yz.pb(i);
		if(i*i!=x) yz.pb(x/i);
	}
	int ans=1e18;
	for(auto it:yz)
	{
		int u=(it-a%it)%it;
		int as=(a+u)/it*(b+u);
		ans=min(ans,as);
		//gcd(a+u,b+u)=it
	}
	cout<<ans<<"\n";
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	Ios();
	int c,t;
	cin>>c>>t;
	while(t--) solve();
}