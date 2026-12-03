#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=1000000007;
int n,p;
int a[5005],b[5005];
ll ans=0;
ll qpow(ll x,ll y)
{
	ll res=1;
	while(y)
	{
		if(y&1){
			res=res*x%mod;
		}
		y>>=1;
		x=x*x%mod;
	}
	return res;
}
void dfs(int pos)
{
	if(pos>n){
		bool f=false;
		for(int msk=0;msk<(1<<n);msk++)
		{
			bool xt=true;
			for(int j=1;j<=n;j++)
			{
				if((msk>>(j-1))&1){
					if(a[j]!=b[j]){
						xt=false;
						break;
					}
				}
			}
			if(xt){
				for(int j=1;j<=n;j++)
				{
					if(!((msk>>(j-1))&1)){
						if(b[j]==0){
							xt=false;
							break;
						}
						for(int k=min(j,b[j]);k<=max(j,b[j]);k++)
						{
							if((msk>>(k-1))&1){
								if(b[j]!=b[k]){
									xt=false;
									break;
								}
							}
							else{
								if((k<j&&b[k]>=j)||(k>j&&b[k]<=j)){
									xt=false;
									break;
								}
							}
						}
					}
				}
			}
			if(xt){
				f=true;
				break;
			}
		}
		if(f){
 			ll sum=0;
			for(int i=1;i<=n;i++)
			{
				sum+=b[i];
			}
			ans=(ans+qpow(p,sum))%mod;
		}
		return;
	}
	for(int i=0;i<=n;i++)
	{
		b[pos]=i;
		dfs(pos+1);
		b[pos]=0;
	}
}
void solve()
{
	cin>>n>>p;
	for(int i=1;i<=n;i++)
	{
		scanf("%d",&a[i]);
	}
	ans=0;
	dfs(1);
	printf("%lld\n",ans);
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)solve();
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0

*/
