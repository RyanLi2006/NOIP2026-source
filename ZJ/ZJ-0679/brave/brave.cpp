#include<bits/stdc++.h>
using namespace std;
int a[500001],x[500001];
long long fs[500001],bs[500002],fv[500001],bv[500001],fst[500001][20],bst[500001][20];
int binary_search(int l,int r,int k)
{
	if(l>r)
		return l;
	int mid=(l+r)/2;
	if(x[mid]<k)
		return binary_search(mid+1,r,k);
	else
		return binary_search(l,mid-1,k);
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t,n,q,y,pos,now;
	long long ans,r;
	bool flag,tmp,way;
	scanf("%d%d",&c,&t);
	for(int i=1;i<=t;i++)
	{
		scanf("%d%d",&n,&q);
		for(int j=1;j<=n;j++)
			scanf("%d",a+j);
		for(int j=1;j<=n;j++)
			scanf("%d",x+j);
		fs[0]=bs[n+1]=0;
		for(int j=1;j<=n;j++)
			fs[j]=fs[j-1]+a[j];
		for(int j=n;j>=1;j--)
			bs[j]=bs[j+1]+a[j];
		for(int j=1;j<=n;j++)
		{
			fst[j][0]=fv[j]=a[j]-fs[j-1];
			bst[j][0]=bv[j]=a[j]-bs[j+1];
		}
		for(int j=1;j<20;j++)
			for(int k=1;k<=n;k++)
			{
				fst[k][j]=fst[k][j-1];
				if(k+(1<<j-1)<=n)
					fst[k][j]=max(fst[k][j],fst[k+(1<<j-1)][j-1]);
				bst[k][j]=bst[k][j-1];
				if(k-(1<<j-1)>0)
					bst[k][j]=max(bst[k][j],bst[k-(1<<j-1)][j-1]);
			}
		for(int j=1;j<=q;j++)
		{
			scanf("%lld%d%lld",&ans,&y,&r);
			way=true;
			flag=false;
			now=binary_search(1,n,y);
			pos=now-1;
			while(1)
			{
				if(way)
				{
					if(now>n)
						break;
					tmp=false;
					for(int k=19;k>=0;k--)
						if(ans>=fst[now][k]+fs[now-1]&&r>=x[min(n+1,now+(1<<k))-1]-y)
						{
							tmp=true;
							ans+=fs[min(n+1,now+(1<<k))-1]-fs[now-1];
							r-=x[min(n+1,now+(1<<k))-1]-y;
							y=x[min(n+1,now+(1<<k))-1];
							now+=1<<k;
							if(now>n)
								break;
						}
					if(now>n)
						break;
					if(flag&&!tmp)
						break;
					r-=x[now]-y;
					y=x[now];
					if(r<=0)
						break;
				}
				else
				{
					if(pos<=0)
						break;
					tmp=false;
					for(int k=19;k>=0;k--)
						if(ans>=bst[pos][k]+bs[pos+1]&&r>=y-x[max(0,pos-(1<<k))+1])
						{
							tmp=true;
							ans+=bs[max(0,pos-(1<<k))+1]-bs[pos+1];
							r-=y-x[max(0,pos-(1<<k))+1];
							y=x[max(0,pos-(1<<k))+1];
							pos-=1<<k;
							if(pos<=0)
								break;
						}
					if(pos<=0)
						break;
					if(flag&&!tmp)
						break;
					r-=y-x[pos];
					y=x[pos];
					if(r<=0)
						break;
				}
				way=!way;
				flag=true;
			}
			printf("%lld ",ans);
		}
		printf("\n");
	}
	return 0;
}
