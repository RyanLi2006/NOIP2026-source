#include<bits/stdc++.h>
#define ll long long
using namespace std;
int gcd(int a,int b){return!b?a:gcd(b,a%b);}
ll calc(int a,int b,int t)
{
	a+=t-(a-1)%t-1,b+=t-(b-1)%t-1;
	return 1ll*a/gcd(a,b)*b;
}
void work()
{
	int a,b;cin>>a>>b;
	if(a>b)swap(a,b);
	int t=b-a;
	if(!t){cout<<a<<'\n';return;}
	ll ans=1ll*a*b;
	for(int i=1;i*i<=t;i++)
		if(!(t%i))ans=min({ans,calc(a,b,i),calc(a,b,t/i)});
	cout<<ans<<'\n';
}
signed main()
{
	cin.tie(0)->sync_with_stdio(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int _;cin>>_>>_;//cout<<_<<'\n';
	for(;_;_--)work();
	return 0;
}