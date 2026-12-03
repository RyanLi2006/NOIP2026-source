#include<bits/stdc++.h>
#define ll long long
using namespace std;

int g,t;
ll n,m;
bool ft(int x)
{
	if(x<=1) return false;
	for(int i=2;i*i<=x;i++)
	{
		if(x%i==0) return false;
	}
	return true;
}
void solve()
{
	cin>>n>>m;
	if(n>m) swap(n,m);
	ll Lcm=n*m/__gcd(n,m);
	if(Lcm==m)
	{
		cout<<m<<"\n";
		return ;
	}
	if(m-n==1)
	{
		cout<<n*m<<"\n";
		return ;
	}
	if(ft(m-n))
	{
		cout<<(m-n)*2<<"\n"; 
		return ;
	}
	ll cnt=m-n;
	ll wt=0;
	while(cnt%(n+wt)!=0 && (n+wt)%cnt!=0)
	wt++;
	cout<<(n+wt)*(m+wt)/__gcd(n+wt,m+wt)<<"\n";
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>g>>t;
	while(t--)
	{
		solve();
	}
	return 0;
}
