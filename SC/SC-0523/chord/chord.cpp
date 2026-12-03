#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t;
ll mn,a,b;
void solve()
{
	mn=1e18;
	cin>>a>>b;
	if(a>b) swap(a,b);
	ll d=b-a;
	if(!d)
	{
		cout<<b<<"\n";
		return;
	}
	for(int i=1;i*i<=d;i++)
	{
		if(d%i==0)
		{
			ll x=(a+i-1)/i*i-a;
			mn=min(mn,(a+x)*(b+x)/i);
			ll k=d/i;
			x=(a+k-1)/k*k-a;
			mn=min(mn,(a+x)*(b+x)/k);
		}
	}
	cout<<mn<<"\n";
}
int main()
{
	freopen("chord.in","r",stdin); 
	freopen("chord.out","w",stdout); 
	cin.tie(0)->ios::sync_with_stdio(0);
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
/*
0 4
1 1
1000 1
4 13
999 1000
*/