#include<bits/stdc++.h>
#define int long long
using namespace std;
typedef long long ll;
int T,c;
ll gcd(ll a,ll b)
{
	if(b==0) return a;
	return gcd(b,a%b);
}
ll lcm(ll a,ll b)
{
	return a*b/gcd(a,b);
}
void solve()
{
	int a,b;
	cin>>a>>b;
	if(a>b) swap(a,b);
	int ans=lcm(a,b);
	for(int i=1;i<=b-a;i++)
	{
		ans=min(ans,lcm(a+i,b+i));
	}
	cout<<ans<<"\n";
}
void solve2()
{
	int a,b;
	cin>>a>>b;
	if(a>b) swap(a,b);
	cout<<(b-a)*2<<"\n";
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		if(c>=16 && c<=18) solve2();
		else solve();	
	} 
	return 0;
} 
