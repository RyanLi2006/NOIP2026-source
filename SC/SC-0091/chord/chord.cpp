#include <bits/stdc++.h>
using namespace std;
#define int long long
int a,b;
int gcd(int a,int b)
{
	if (a<b) swap(a,b);
	if (b==0) return a;
	return gcd(a%b,b);
}
void solve()
{
	cin>>a>>b;
	if (a<b) swap(a,b);
	int ans=a*b/gcd(a,b),d=a-b;
	for (int x=1;x*x<=d;x++)
	{
		if (d%x) continue;
		int pa=((a+x-1)/x)*x,pb=((b+x-1)/x)*x;
		ans=min(pa*pb/x,ans);
		int p=d/x;
		pa=((a+p-1)/p)*p,pb=((b+p-1)/p)*p;
		ans=min(pa*pb/p,ans);
	}
	cout<<ans<<'\n';
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int c,t; cin>>c>>t;
	while (t--) solve();
	return 0;
}
/*
注意到：最终的 gcd 一定是两个数字差值的因数
考虑枚举gcd
8:43 大样例全过
*/