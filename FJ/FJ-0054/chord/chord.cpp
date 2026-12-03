#include<bits/stdc++.h>
#define int long long
using namespace std;
int id,a,b,ans;
void calc(int d)
{
	int x=(a+d-1)/d*d-a;
	ans=min(ans,(a+x)/__gcd(a+x,b+x)*(b+x));
	return;
}
void solve()
{
	cin>>a>>b;
	ans=a*b;
	if(a==b) {cout<<a<<"\n";return;}
	if(a>b) swap(a,b);
	int d=b-a;
	for(int i=1;i*i<=d;i++)
	{
		if(d%i) continue;
		calc(i);
		calc(d/i);
	}
	cout<<ans<<"\n";
	return;
}
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int t;
	cin>>id>>t;
	while(t--) solve();
	return 0;
}