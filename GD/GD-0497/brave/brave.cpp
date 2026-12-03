#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
int c,T,n,q;
long long a[N],x[N],b,y,t,l[N];
int find(long long y)
{
	int l=1,r=n;
	while(l<=r)
	{
		int mid=(l+r)>>1;
		if(x[mid]<y) l=mid+1;
		else r=mid-1;
	}
	return l;
}
long long dfs(long long fx,long long fc,int g,int tlr,long long st,long long ti,long long lx,long long rx)
{
	long long tx=x[g];
	if(abs(tx-fx)>ti||(st<lx&&st<rx)||g==0||g==n+1) return st;
	if(l[g]==1) return dfs(tx,fc,g+fc,tlr,st,ti-abs(tx-fx),lx,rx);
	if(st>=a[g]) { l[g]=1; return dfs(tx,fc,g+fc,tlr,st+a[g],ti-abs(tx-fx),lx,rx); }
	else
	{
		if(fc==-1) return dfs(tx,-fc,tlr,g,st,ti-abs(tx-fx),a[g],rx);
		else return dfs(tx,-fc,tlr,g,st,ti-abs(tx-fx),lx,a[g]);
	}
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--)
	{
		scanf("%d%d",&n,&q);
		for(register int i=1;i<=n;++i) scanf("%lld",&a[i]);
		for(register int i=1;i<=n;++i) scanf("%lld",&x[i]);
		for(register int i=1;i<=q;++i)
		{
			cin>>b>>y>>t;
			int nw=find(y);
			for(register int j=1;j<=n;++j) l[j]=0;
			printf("%lld",dfs(y,1,nw,nw-1,b,t,a[nw-1],a[nw]));
			if(i!=q) printf(" ");
		}
		printf("\n");
	}
	return 0;
}
/*
6 6
209197400 78449025 26149675 52299350 130748375 339945775
647888183 647888188 647888208 647888227 647888244 647888251
26149675 647888209 168
26149675 647888209 169
26149675 647888209 170
26149674 647888209 1000
26149675 647888209 1000
26149676 647888209 1000
*/ 
