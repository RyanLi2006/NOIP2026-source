#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
vector<pair<int,int> >fac;
ll Bitpow(ll a,ll b)
{
	ll ans=1;
	while(b)
	{
		if(b&1)
			ans*=a;
		a*=a;
		b>>=1;
	}
	return ans;
}
ll a,b,ans;
void DFS(int n,ll sum)
{
	if(n==fac.size())
	{
		ans=min(ans,sum*((a-1ll)/sum+1)*((b-1ll)/sum+1));
		return;
	}
	for(int i=0;i<=fac[n].second;i++)
	{
		ll cpsum=sum*Bitpow(fac[n].first,i);
		DFS(n+1,cpsum);
	}
}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		fac.clear();
		cin>>a>>b;
		ans=a*b;
		if(a>b)
			swap(a,b);
		ll d=b-a,cpd;
		cpd=d;
		if(d==0)
		{
			cout<<a<<'\n';
			continue;
		}
		for(int i=2;i*i<=d;i++)
		{
			if(cpd%i==0)
			{
				fac.push_back({i,0});
				while(cpd%i==0)
				{
					fac[fac.size()-1].second++;
					cpd/=i;
				}
			}
		}
		if(cpd!=1)
			fac.push_back({cpd,1});
		DFS(0,1);
		cout<<ans<<'\n';
	}
	return 0;
}