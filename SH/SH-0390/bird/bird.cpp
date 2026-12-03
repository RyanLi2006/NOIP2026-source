#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=1e9+7;
ll c,t,n,m,ans;
ll qp[5005],a[5005],b[5005];
bool chkk(ll x)
{
	for(int i=1;i<=n;i++)
	{
		if(((x>>(i-1))&1)&&a[i]!=b[i]) return false;
		if(!((x>>(i-1))&1)&&b[i]==0) return false;
	}
	for(int i=1;i<=n;i++)
		if(!((x>>(i-1))&1))
		{
//			if(b[1]==1&&b[2]==3&&b[3]==0) printf(".%d",i);
//			if(b[1]==1&&b[2]==3&&b[3]==0) printf(".%d [%d,%lld]",i,i,b[i]);
			if(b[i]<i)
			{
				for(int j=b[i];j<=i;j++)
					if((x>>(j-1))&1) return false;
			}
			else
			{
				for(int j=i;j<=b[i];j++)
					if((x>>(j-1))&1) return false;
			}
		}
	for(int i=1;i<=n;i++)
		for(int j=i+1;j<=n;j++)
			if(!((x>>(i-1))&1)&&!((x>>(j-1))&1)&&b[i]>=j&&b[j]<=i) return false;
	//if(b[1]==1&&b[2]==3&&b[3]==0) printf("??? %lld\n",x);
	return true;
}
void chk()
{
	ll sum=0;
	bool tg=false;
	for(int i=0;i<(1<<n);i++)
		if(chkk(i)) tg=true;
	for(int i=1;i<=n;i++) sum+=b[i];
//	if(tg)
//	{
//		for(int i=1;i<=n;i++) printf("%lld ",b[i]);
//		printf("\n");
//		printf("%lld\n",sum);
//	}
	if(tg) ans=(ans+qp[sum])%mod;
}
void dfs(ll x)
{
	if(x==n+1){chk();return;}
	for(int i=0;i<=n;i++) b[x]=i,dfs(x+1);
}
void szzakioi()
{
	scanf("%lld%lld",&n,&m);
	ans=0;
	for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
	qp[0]=1;
	for(int i=1;i<=n*n;i++) qp[i]=qp[i-1]*m%mod; 
	dfs(1);
	printf("%lld\n",ans);
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--) szzakioi();
	return 0;
}
