#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int MOD=1e9+7;
const int N=5010;
const int NN=20;
ll c,T,n,p,a[N],minn[N],col[N],ans;
map<ll,bool> mp;
ll qmi(ll a,ll b)
{
	ll res=1;
	while(b)
	{
		if(b&1) res=res*a%MOD;
		b>>=1;
		a=a*a%MOD;
	}
	return res;
}
void qiu()
{
	ll res=0,sum=0;
	for(int i=1;i<=n;i++)
	{
		if(!col[i]) res=res*10+a[i],sum+=a[i];
		else res=res*10+col[i],sum+=col[i];
	}
	if(mp.find(res)==mp.end())
	{
	//cout<<res<<" "<<sum<<endl;
		mp[res]=true;
		ans=(ans+qmi(p,sum))%MOD;
	}
}
void dfs()
{
	qiu();
	for(int level=1;level<=n;level++)
	{
		for(int i=level;i<=n;i++)
		{
			bool ff=true;
			for(int j=level;j<=n;j++)
			{
				if(minn[j]<=i)
				{
					ff=false;
					break;
				}
			}
			if(ff==false) continue; 
			for(int val=level;val<=i;val++)
			{
				ll tmp=minn[level];
				minn[level]=i;
				int yuan[10];
				for(int j=level;j<=i;j++)
				{
					yuan[j]=col[j];
					col[j]=val;
				}
				dfs();
				minn[level]=tmp;
				for(int j=level;j<=i;j++) col[j]=yuan[j];
			}
		}
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--)
	{
		scanf("%lld%lld",&n,&p);
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&a[i]);
		}
		for(int i=1;i<=n;i++) minn[i]=100,col[i]=0;
		mp.clear();
		ans=0;
		dfs();
		printf("%lld\n",ans);
	}
	return 0;
}
