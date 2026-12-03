#include <bits/stdc++.h>
#define gcd __gcd
using namespace std;
using ll = long long;
void solve_low_A_B()
{
	ll a,b,ans=1e18;
	cin>>a>>b;
	if(a<b)
		swap(a,b);
	for(int x=0;x<=(a-b);x++)
		ans=min(ans,(a+x)/gcd(a+x,b+x)*(b+x));	
	cout<<ans<<'\n';
}
void solve_C()
{
	ll a,b;
	cin>>a>>b;
	if(a<b)
		swap(a,b);
	ll k=(a-b)-(a%(a-b));
	a+=k;
	b+=k;
	ll ans=a/gcd(a,b)*b;
	cout<<ans<<'\n';
} 
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	
	int c,T;
	cin>>c>>T;
	while(T--)
		if(c<=15)
			solve_low_A_B();
		else if(c<=18)
			solve_C();
		else;
	return 0;
}
