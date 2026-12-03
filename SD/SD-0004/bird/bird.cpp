#include<bits/stdc++.h>
using namespace std;
const int p=1e9+7;
int a[20],b[20],c[20],n;
int mi[20],ans;
void dfs(int nw)
{
	int i,j,mask,mtp=1;
	if(nw==n+1)
	{
		for(mask=0;mask<(1<<n);++mask)
		{
			for(i=1;i<=n;++i) c[i]=0;
			for(i=1;i<=n;++i)
				if((mask>>(i-1)&1)&&a[i]!=b[i]) break;
				else if((mask>>(i-1)&1^1)&&b[i]==0) break;
			if(i<=n) continue;
			for(i=1;i<=n;++i)
				if((mask>>(i-1)&1^1))
				{
					c[min(i,b[i])]++;
					c[max(i,b[i])+1]--;
				}
			for(i=1;i<=n;++i) c[i]+=c[i-1];
			for(i=1;i<=n;++i)
				if((mask>>(i-1)&1)&&c[i]) break;
			if(i<=n) continue;
			for(i=1;i<=n;++i)
				if((mask>>(i-1)&1^1))
				{
					if(i<b[i])
					{
						for(j=1;j<=n;++j)
							if((mask>>(j-1)&1^1)&&j>=i&&j<=b[i]&&b[j]<=i)
								break;
						if(j<=n) break;
					}
				}
			if(i>n) break;
		}
		if(mask<(1<<n))
		{
			for(i=1;i<=n;++i) mtp=1LL*mtp*mi[b[i]]%p;
			ans=(ans+mtp)%p;
		}
		return;
	}
	for(i=0;i<=n;++i)
		if(!a[nw]||i)
		{
			b[nw]=i;
			dfs(nw+1);
			b[nw]=0;
		}
	return;
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int i,cases,tt,pro;
	scanf("%d%d",&cases,&tt);
	while(tt--)
	{
		scanf("%d%d",&n,&pro);
		for(i=1;i<=n;++i) scanf("%d",&a[i]);
		mi[0]=1;
		for(i=1;i<=n;++i) mi[i]=1LL*mi[i-1]*pro%p;
		ans=0;dfs(1);printf("%d\n",ans);
	}
	return 0;
}
