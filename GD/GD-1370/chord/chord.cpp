#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=2e5;
ll a,b,ans;
void check(ll d)
{
	ll p=a%d,q=b%d;
	if(p!=q) return;
	if(!p) ans=min(ans,a*b/d);
	else ans=min(ans,(a+d-p)*(b+d-p)/d);
}
void solve()
{
	cin>>a>>b;ans=9e18;
	if(a>b) swap(a,b);
	if(a==b) ans=a;
	for(int i=1;i<=sqrt(b-a);i++)
	{
		if((b-a)%i==0) check(i),check((b-a)/i);
	}
	cout<<ans<<'\n';
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,_=1;cin>>c>>_;
	while(_--) solve();
	return 0;
}//NOIP2026 RP++
