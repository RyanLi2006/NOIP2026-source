#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=5010,MOD=1e9+7;
ll c,t,n,p,a[N],ans[N],res;
ll power(ll a,ll b,ll p)
{
	ll ans=1;
	while(b)
	{
		if(b%2)
		{
			ans=ans*a%p;
		}
		a=a*a%p;
		b/=2;
	}
	return ans;
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
//	if(c==4||c==5||c==10||c==12||c==13||c==20||c==21)
//	{
		while(t--)
		{
			cin>>n>>p;
			for(int i=1;i<=n;i++)
			{
				cin>>a[i];
			}
			ans[0]=0;
			ans[1]=0;
			for(int i=2;i<=n-1;i++)
			{
				ans[i]=ans[i-1]+ans[i-2];
				ans[i]%=MOD;
			}
			res=0;
			for(int i=0;i<=n*n;i++)
			{
				res+=ans[i%n]*power(p,i,MOD)%MOD;
			}
			cout<<res<<"\n";
		}
//	}
	return 0;
}