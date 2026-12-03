#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int a,b;
void solve()
{
	if(a>b)swap(a,b);
	if(b%a==0)
	{
		cout<<b<<'\n';
		return;
	}
	int cha=b-a;
	if(cha==0)
	{
		cout<<a<<'\n';
		return;
	}
	int na=cha*((a-1)/cha+1),nb=b+na-a;
	int ans=na*nb/__gcd(na,nb);
	while(cha%2==0&&cha>a)
	{
		cha/=2;
		na=cha*((a-1)/cha+1),nb=b+na-a;
		ans=min(ans,na*nb/__gcd(na,nb));
	}
	cout<<ans<<"\n";
	return;
}
signed main()
{
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		solve();
	}
	return 0;
}
//9:33