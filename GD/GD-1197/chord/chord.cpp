#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
typedef long long ll;
const ll M=5e5+5;
ll C,T,a,b,n,ans;
vector<pair<ll,ll> >v;
void dfs(ll k,ll num)
{
	ll i=num;
	ll l=(a-1)/i+1;
	ll r=(b-a)/i+l;
	ll op=l*r/__gcd(l,r);
//	cout<<i<<" "<<l<<' '<<r<<endl;
	ans=min(ans,i*op);
	if(k==n) return;
	for(int i=1,s=0;s<=v[k].second;s++,i*=v[k].first)
	{
		dfs(k+1,num*i);
	} 
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>C>>T;
	while(T--)
	{
		cin>>a>>b;
		if(a>b) swap(a,b);
		ans=a*b/__gcd(a,b);
		if(a!=b)
		{
			v.clear();
			ll pl=b-a;
//			ll ol=(a-1)/pl+1;
//			ans=min(ans,pl*ol*(ol+1));
			for(int i=2;i*i<=pl;i++)
			{
				if(pl%i==0)
				{
					ll s=0;
					while(pl%i==0) s++,pl/=i;
					v.push_back({i,s});
				} 
			}
			if(pl>1) v.push_back({pl,1});
			n=v.size();
			dfs(0,1);
		}
		else
		{
			ans=min(ans,a);
		}
		cout<<ans<<endl;
	}
	return 0;
}

