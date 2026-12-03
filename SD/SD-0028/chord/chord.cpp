#include <bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=1e5+5;

int a,b;

void solve()
{
	cin>>a>>b;
	if(a==b) return cout<<a<<'\n',void();
	if(a>b) swap(a,b);
	int x=b-a;
	vector<int> vec;
	for(int i=2;i*i<=x;i++)
		if(x%i==0)
		{
			vec.push_back(i);
			if(x/i!=i) vec.push_back(x/i);
		}
	vec.push_back(x);
	ll ans=1ll*a/__gcd(a,b)*b;
	for(int v:vec)
	{
		int nx=((a/v)+(a%v!=0))*v-a;
//		cout<<x<<" "<<v<<" "<<a+nx<<" "<<b+nx<<'\n';
		ans=min(ans,(1ll*(a+nx)*(b+nx))/v);
	}
	cout<<ans<<'\n';
}

int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,_;cin>>c>>_;
	while(_--) solve();
	return 0;
}
