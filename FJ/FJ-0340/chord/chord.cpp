#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+10;
ll c,t,a,b,p[N];
ll gcd(ll x,ll y)
{
	if(y==0)return x;
	else return gcd(y,x%y);
}
ll lcm(ll x,ll y)
{
	return x*y/gcd(x,y);
}
void solve()
{
	cin>>a>>b;
	ll c=abs(a-b),aa,bb,cnt=0,ans=lcm(a,b);
	if(c==0){cout<<a<<"\n";return;}
	if(a%c==0){cout<<lcm(a,b)<<"\n";return;}
	for(ll i=2;i*i<=c;i++)
	{ 
		if(c%i==0)p[++cnt]=i,p[++cnt]=c/i;
	}
	if(c>1)p[++cnt]=c;
	for(int i=1;i<=cnt;i++)
	{
		aa=a+p[i]-a%p[i];
		bb=b+p[i]-b%p[i];
		ans=min(ans,lcm(aa,bb));
	}
	cout<<ans<<"\n";
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--)solve();
	return 0; 
} 
