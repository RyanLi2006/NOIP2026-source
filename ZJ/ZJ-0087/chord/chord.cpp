#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll INF=1e18;
ll a,b,ans;
void fre()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
}
void chk(ll g)
{
	ll x=(b+g-1)/g*g-b;
	ans=min(ans,(a+x)*(b+x)/g);
}
void solve()
{
	cin>>a>>b;
	if(a==b)
	{
		cout<<a<<'\n';
		return;
	}
	if(a<b)swap(a,b);
	ll c=a-b;ans=INF;
	for(ll i=1;i*i<=c;i++)if(c%i==0){chk(i);if(i*i!=c)chk(c/i);}
	cout<<ans<<'\n';
}
int main()
{
	fre();
	int c,T;
	cin>>c>>T;
	while(T--)solve();
}