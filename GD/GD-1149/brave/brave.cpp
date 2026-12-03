#include<bits/stdc++.h>
#define LL long long
using namespace std;
int T,ce;
int n,Q;
LL x[600005];
LL a[600005],sum[600005],ans[600005];
int nx[600005],pr[600005];
bool vis[600005];
struct node
{
	int id;
	LL go,wz,ti;
}que[600005];
bool cmp(node x,node y)
{
	return x.go<y.go;
}
LL read()
{
	LL sum=0;
	bool ok=false;
	char c=getchar();
	while(c<'0'||c>'9')
	{
		if(c=='-') ok=true;
		c=getchar();
	}
	while(c>='0'&&c<='9') sum=sum*10ll+(c-'0'),c=getchar();
	if(ok) sum=-sum;
	return sum;
}
void solve()
{
	n=read(),Q=read();
	for(int i=1;i<=n;i++) a[i]=read();
	for(int i=1;i<=n;i++) x[i]=read();
	if(15<=ce&&ce<=17)
	{
		for(int i=1;i<=Q;i++)
		{
			que[i].go=read();
			que[i].wz=read();
			que[i].ti=read();
			que[i].id=i;
		}
		stable_sort(que+1,que+Q+1,cmp);
		int tot=0;
		for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=Q;i++)
		{
			while(tot<n&&sum[tot]+que[i].go>=a[tot+1]) tot++;
			int l=0,r=n;
			while(l<r)
			{
				const int mid=l+(r-l+1)/2;
				if(x[mid]-que[i].wz<=que[i].ti) l=mid;
				else r=mid-1;
			}
			const int ww=min(tot,l);
			ans[que[i].id]=sum[ww]+que[i].go;
		}
		for(int i=1;i<=Q;i++) printf("%lld ",ans[i]);
	}
	else
	{
		while(Q--)
		{
			LL go=read(),wz=read(),ti=read();
			int l=1,r=n+1;
			while(l<r)
			{
				const int mid=l+(r-l)/2;
				if(x[mid]>=wz) r=mid;
				else l=mid+1;
			}
			for(int i=1;i<=n;i++) nx[i]=i+1,pr[i]=i-1,vis[i]=false;
			nx[0]=1;
			pr[n+1]=n;
			ti-=x[l]-wz;
			bool fx=true;
			while(true)
			{
				if(l==n+1||l==0) break;
				if(ti<0) break;
				if(go>=a[l])
				{
					go+=a[l];
					nx[pr[l]]=nx[l];
					pr[nx[l]]=pr[l];
				}
				else
				{
					fx=!fx;
					if(vis[l]) break;
					vis[l]=true;
				}
				if(fx)
				{
					ti-=abs(x[l]-x[nx[l]]);
					l=nx[l];
				}
				else
				{
					ti-=abs(x[l]-x[pr[l]]);
					l=pr[l];
				}
			}
			printf("%lld ",go);
		}
	}
	puts("");
	return;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ce=read(),T=read();
	while(T--) solve();
	return 0;
}
