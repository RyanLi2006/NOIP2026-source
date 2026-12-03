#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,T,a,b;
int f(int x,int y)
{
	return x*y/__gcd(x,y);
}
void solve()
{
	cin>>a>>b;
	int del=max(a,b)-min(a,b),ans=f(a,b);
	if(del==0)
	{
		cout<<a<<'\n';
		return ;
	} 
	if(del==1)
	{
		cout<<f(a,b)<<'\n';
		return ;
	}
	int upb=((int)sqrt(del));
	for(int d=1;d<=upb;d++)
	{
		if(del%d==0)
		{
			ans=min(ans,f(a+d-(a%d),b+d-(b%d))); 
			ans=min(ans,f(a+(del/d)-(a%(del/d)),b+(del/d)-(b%(del/d))));
		}
	}
	cout<<ans<<'\n';
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>C>>T;
	while(T--) solve();
	return 0;
} 
