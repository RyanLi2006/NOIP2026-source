#include<bits/stdc++.h>
#define int long long
using namespace std;
int a,b,lim;
int ans;
inline void calc(int d)
{
	int t=(d-a%d)%d;
	ans=min(ans,(a+t)/__gcd(a+t,b+t)*(b+t));
}
inline void solve()
{
	cin>>a>>b;
	if(a>b)swap(a,b);
	if(a==b)
	{
		cout<<a<<'\n';
		return;
	}
	lim=b-a;
	ans=a*b/__gcd(a,b);
	for(int d=1;d*d<=lim;d++)
	{
		if(lim%d!=0)continue;
		calc(d),calc(lim/d);
	}
	cout<<ans<<'\n';
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int T;cin>>T>>T;
	while(T--)solve();
}
