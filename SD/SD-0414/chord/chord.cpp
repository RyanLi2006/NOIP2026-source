#include<bits/stdc++.h>
using namespace std;
#define ll long long
int gcd(int x,int y)
{
	return y==0?x:gcd(y,x%y);
}
int c,t,a,b;
void solve()
{
	cin>>a>>b;
	if(a==b)
	{
		cout<<a<<'\n';
		return;
	}
	if(a>b)swap(a,b);
	int d=b-a;
	ll ans=1LL*a*b/gcd(a,b);
	for(int i=1,x,y,p;i<=d/i;i++)
	{
		p=i,x=(a+p-1)/p*p,y=x+d;
		ans=min(ans,1LL*x*y/gcd(x,y));
		p=d/i,x=(a+p-1)/p*p,y=x+d;
		ans=min(ans,1LL*x*y/gcd(x,y));
	}
	cout<<ans<<'\n';
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--)solve();
	return 0;
} 
