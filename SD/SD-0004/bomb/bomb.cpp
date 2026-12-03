#include<bits/stdc++.h>
using namespace std;
int fl[5010][13][26][13];
int arr[13][13],mask,bk[13],n;
long long a[13],b[13],f[13],g[13];
long long ans[5010];
void dfs(int u,int ff,int cl)
{
	long long s=0,t=0;
	bk[u]=cl;
	for(int v=1;v<=n;++v)
	{
		if(v==ff||!arr[u][v]
		||(mask>>(v-1)&1^1)) continue;
		dfs(v,u,cl);
		if(f[v]>=s)
		{
			t=s;s=f[v];
		}
		else t=max(t,f[v]);
	}
	f[u]=min(b[u],a[u]+s+t);
	return;
}
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int i,j,k,ll,cases,tt,q,x,y,c,w,r;
	long long vl;
	scanf("%d%d",&cases,&tt);
	while(tt--)
	{
		scanf("%d%d",&n,&q);
		for(i=1;i<=n;++i)
			for(j=1;j<=n;++j) arr[i][j]=0;
		for(i=1;i<=n;++i) scanf("%lld%lld",&a[i],&b[i]);
		for(i=1;i<n;++i)
		{
			scanf("%d%d",&x,&y);
			arr[x][y]=arr[y][x]=1;
		}
		for(mask=0;mask<(1<<n);++mask)
		{
			for(i=1;i<=n;++i) {bk[i]=0;g[i]=1e18;}
			c=0;
			for(i=1;i<=n;++i)
			if(mask>>(i-1)&1)
			{
				if(!bk[i]) bk[i]=++c;
				dfs(i,0,bk[i]);vl=0;
				for(j=1;j<=n;++j)
					if(bk[j]==bk[i])
						vl=max(vl,f[j]);
				g[bk[i]]=min(g[bk[i]],vl);
			}
			ans[mask]=0;
			for(i=1;i<=c;++i)
				ans[mask]=max(ans[mask],g[i]);
		}
		for(mask=0;mask<(1<<n);++mask)
			for(i=0;i<n;++i)
				for(j=0;j<=(n<<1);++j)
					for(k=0;k<=n;++k)
						fl[mask][i][j][k]=0;
		for(i=0;i<n;++i)
			fl[1<<i][i][0][0]=1;
		for(mask=0;mask<(1<<n);++mask)
		for(i=0;i<n;++i)
		for(j=0;j<=(n<<1);++j)
		for(k=0;k<=n;++k)
		if(fl[mask][i][j][k])
		{
			if(j<(n<<1))
			for(ll=0;ll<n;++ll)
				if(arr[i+1][ll+1])
					fl[mask|(1<<ll)][ll][j+1][k]=1;
			if(k<n)
			for(ll=0;ll<n;++ll)
			if(mask>>ll&1)
				fl[mask][ll][j][k+1]=1;
		}
		while(q--)
		{
			scanf("%d%d",&w,&r);
			w=min(w,n<<1);r=min(r,n);
			vl=1e18;
			for(mask=0;mask<(1<<n);++mask)
			for(i=0;i<n;++i)
			for(j=0;j<=w;++j)
			for(k=0;k<=r;++k)
				if(fl[mask][i][j][k])
				vl=min(vl,ans[(1<<n)-1^mask]);
			printf("%lld ",vl);
		}
		printf("\n");
	}
	return 0;
}
