#include<bits/stdc++.h>
using namespace std;
const long long inf=0x3f3f3f3f3f3f3f3f;
int a,b,c,d,T,cc;
int gcd(int x,int y)
{
	return y?gcd(y,x%y):x;
}
long long ans;
void solve()
{
	ans=inf;
	cin>>a>>b;
	int x=abs(a-b);
	if(!x){cout<<a<<'\n';return;}
	for(int i=1,y=i;1ll*i*i<=x;i++)
	{
		if(x%i==0)
		{
			y=i;
			c=(a+y-1)/y,d=(b+y-1)/y;
			ans=min(ans,1ll*c*d/gcd(c,d)*y);
			y=x/i;
			c=(a+y-1)/y,d=(b+y-1)/y;
			ans=min(ans,1ll*c*d/gcd(c,d)*y);
		}
	}
	cout<<ans<<'\n';
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>cc>>T;
	while(T--) solve();
}
