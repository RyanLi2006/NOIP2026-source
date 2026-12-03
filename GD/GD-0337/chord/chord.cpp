#include <bits/stdc++.h>
using namespace std;
#define int long long
int mygcd(int a,int b)
{
	if(!b) return a;
	return mygcd(b,a%b);
}
void solve()
{
	int a,b;
	cin>>a>>b;
	if(a==b)
	{
		cout<<a<<'\n';
		return;
	}
	int t=abs(a-b);
	vector<int> fac,fac2;
	for(int i=1;i*i<=t;i++)
	{
		if(t%i==0)
		{
			fac.push_back(i);
			if(i*i!=t) fac2.push_back(t/i);
		}
	}
	reverse(fac2.begin(),fac2.end());
	for(auto i:fac2) fac.push_back(i);
	int ans=1e18;
	for(auto i:fac)
	{
		int na=(a+i-1)/i*i,nb=(b+i-1)/i*i;
//		cout<<"na,nb="<<na<<','<<nb<<'\n';
		ans=min(ans,na*nb/mygcd(na,nb));
	}
	cout<<ans<<'\n';
}
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--) solve();
}
