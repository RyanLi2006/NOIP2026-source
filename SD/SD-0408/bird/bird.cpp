#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=1e9+7;
ll C,T,n,p,a[5010],ans;
bool flag[5010];
vector <vector <ll> > v;
ll _pow(ll x,ll y)
{
	if(y==0)
	{
		if(x==0) return 0;
		else return 1;
	}
	ll s=x;
	for(ll i=2;i<=y;i++) s=(s*x)%mod;
	return s;
}
void dfs()
{
	bool f=true;
	for(ll i=0;i<v.size();i++)
	{
		bool f2=true;
		for(ll j=0;j<n;j++)
		{
			if(a[j+1]!=v[i][j])
			{
				f2=false;
				break;
			}
		}
		if(f2)
		{
			f=false;
			break;
		}
	}
	if(f)
	{
		ll s=0;
		vector <ll> vt;
		for(ll i=1;i<=n;i++)
		{
			s+=a[i];
			vt.push_back(a[i]);
		}
		ans=(ans+_pow(p,s))%mod;
		v.push_back(vt);
	}
	for(ll i=1;i<=n;i++)
	{
		if(flag[i]==1) continue;
		flag[i]=1;
		for(ll l=1;l<=i;l++)
		{
			for(ll r=i;r<=n;r++)
			{
				ll b[5010];
				for(ll k=l;k<=r;k++)
				{
					b[k]=a[k];
					a[k]=i;
				}
				dfs();
				for(ll k=l;k<=r;k++) a[k]=b[k];
			}
		}
		flag[i]=0;
	}
}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie();cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>C>>T;
	while(T--)
	{
		cin>>n>>p;
		for(ll i=1;i<=n;i++) cin>>a[i];
		memset(flag,0,sizeof(flag));
		ans=0;
		v.clear();
		dfs();
		cout<<ans<<endl;
	}
	return 0;
}
