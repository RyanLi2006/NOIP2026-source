#include <bits/stdc++.h>
using namespace std;
using ll =long long;
const int mod=1e9+7;
ll mi(int p,int a)
{
	ll ans=1;
	while(a>0)
	{
		if(a&1) ans*=p,a--;
		if(a>0)
		{
			ans*=ans;
			p/=2;
		}
	}

	return ans;
}
int main()
{
	ios::sync_with_stdio(false);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int n,p;
		cin>>n>>p;
		ll ans;
		ans=mi(p,n+1)-1;
		ans/=p-1;
		cout<<ans<<endl;
	}
	return 0;
}
