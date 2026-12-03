#include<bits/stdc++.h>
namespace My
{
	using namespace std;
	typedef long long ll;
	ll Sum(ll a,ll b,ll i)
	{
		ll x=((a-1)/i+1)*i;
		ll y=((b-1)/i+1)*i;
		return x/i*y;
	}
	ll Ans(ll a,ll b)
	{
		ll d=max(a-b,b-a);
		if(d==0) return a;
		ll ans=(1ll<<62);
		for(ll i=1;i*i<=d;i++)
		{
			if(d%i) continue;
			ans=min(ans,Sum(a,b,i));
			ans=min(ans,Sum(a,b,d/i));
		}
		return ans;
	}
	int main()
	{
//		system("fc chord.out chord6.ans");
		freopen("chord.in","r",stdin);
		freopen("chord.out","w",stdout);
		ios::sync_with_stdio(false);
		cin.tie(0);cout.tie(0);
		int c,T;
		cin>>c>>T;
		while(T--)
		{
			ll a,b;
			cin>>a>>b;
			cout<<Ans(a,b)<<"\n";
		}
		return 0;
	}
}
int main()
{
	return My::main();
}
