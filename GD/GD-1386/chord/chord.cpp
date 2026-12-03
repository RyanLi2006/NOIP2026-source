#include<bits/stdc++.h>
#define pb push_back
using namespace std;

using ll = long long ;
using vi = vector<int>;

int gcd(int a,int b)
{
	if(!b) return a;
	else return gcd(b,a%b);
}
ll lcm(int a,int b)
{
	return 1ll*a*b/gcd(a,b);
}

void solve()
{
	int a,b; cin>>a>>b;
	if(gcd(a,b)==1)
	{
		cout<<1ll*a*b<<"\n";
		return ;
	}
	ll t=lcm(a,b),ans=t;
	for(int x=0;x<=min<ll>(t,500);x++)
	{
		ans=min(ans,lcm(a+x,b+x));
	}
	cout<<ans<<"\n";
}

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	int c,t; cin>>c>>t;
	while(t--) 
	{
		solve();
	}

}
// g++ chord.cpp -o chord -std=c++14 -O2 "-Wl,--stack=256000000" && .\chord