#include<bits/stdc++.h>
#define ll long long
#define lowbit(x) (x&-x)
using namespace std;
const ll MAXN=5005,MOD=1e9+7;
ll c,t,n,p,a[MAXN],col[MAXN],ban[MAXN],ans;
ll pow(ll a,ll x)
{
	a%=MOD;
	ll s=1;
	while(x)
	{
		if(x%2) s=s*a%MOD;
		a=a*a%MOD;
		x/=2;
	}
	return s;
}
void print()
{
	for(ll i=1;i<=n;i++) printf("%lld ",col[i]);
	printf("\n");
}
bool used[MAXN];
bool check()
{
	for(ll i=1;i<=n;i++) used[i]=false;
	for(ll i=1;i<=n;i++)
		if(col[i]!=i&&col[i]!=a[i])
			for(ll j=min(i,col[i]);j<=max(i,col[i]);j++) used[j]=true;
	for(ll i=1;i<=n;i++)
		if(col[i]==a[i]&&col[i]!=i&&used[i])
		{
			for(ll j=min(i,col[i]);j<=max(i,col[i]);j++)
				if(col[j]==i) return false;
		}
	return true;
}
void dfs(ll dep,ll S,ll left)
{
	if(dep>n)
	{
		if(check())
		{
			ans=(pow(p,S)+ans)%MOD;
//			print();
		}
		return;
	}
	if(a[dep]==0)
	{
		col[dep]=0;
		bool corct=true;
		for(ll i=left;i<dep;i++)
			if(col[i]>=dep)
			{
				corct=false;
				break;
			}
		if(corct) dfs(dep+1,S,dep+1);
	}
	for(ll i=left;i<=n;i++)
	{
		if(dep<=ban[i]) continue;
		col[dep]=i;
		if(dep!=i&&a[dep]!=i)
		{
			if(i<dep)
			{
				bool corct=true;
				for(ll j=i;j<dep;j++)
					if(col[j]==dep)
					{
						corct=false;
						break;
					}
				if(!corct) continue;
				dfs(dep+1,S+col[dep],left);
			}
			else if(i>dep) // ban[color] --> position
			{
				ll temp=ban[dep];
				ban[dep]=i;
				dfs(dep+1,S+col[dep],left);
				ban[dep]=temp;
			}
		}
		else dfs(dep+1,S+col[dep],left);
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--)
	{
		scanf("%lld%lld",&n,&p);
		for(ll i=1;i<=n;i++) scanf("%lld",&a[i]);
		ans=0;
		dfs(1,0,1);
		printf("%lld\n",ans);
	}
}
