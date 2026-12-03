#include<stdio.h>
struct monster_t
{
	int a;
	int x;
} mon[500005];
int tl[500005],tr[500005];
int next_mon(int x,int n)
{
	int l=0,r=n-1,mid;
	while(l<r)
	{
		mid=(l+r)/2;
		if(x>mon[mid].x)
		{
			l=mid+1;
		}
		else
		{
			r=mid;
		}
	}
	return l;
}
int max(int a,int b)
{
	return a>b?a:b;
}
int min(int a,int b)
{
	return a<b?a:b;
}
void func()
{
	int n,q,i,j,rl,rr;
	int y;
	long long r,b;
	int p,d,tct;
	scanf("%d%d",&n,&q);
	for(i=0;i<n;++i)
	{
		scanf("%d",&mon[i].a);
	}
	for(i=0;i<n;++i)
	{
		scanf("%d",&mon[i].x);
	}
	for(i=0;i<q;++i)
	{
		scanf("%lld%d%lld",&b,&y,&r);
		if(y>mon[n-1].x)
		{
			printf("%lld ",b);
			continue;
		}
		d=1;
		p=next_mon(y,n);
		rl=p-1;
		rr=p;
		r-=mon[p].x-y;
		tct=0;
		while(r>=0)
		{
			if(b>=mon[p].a)//duel
			{
				b+=mon[p].a;
//				printf("WIN %d:d=%d x=%d r=%lld b=%d\n",p,d,mon[p].x,r,b);
				if(p==n-1||p[tl]==-1&&d==-1)
				{
					break;
				}
				else
				{
					if(d==1)
					{
						tl[p+1]=tl[p];
						tr[tl[p]]=p+1;
						rr=p+1;
					}
					else
					{
						tr[p-1]=tr[p];
						tl[tr[p]]=p-1;
						rl=p-1;
					}
				}
				tct=0;
			}
			else
			{
				d=-d;
				tct++;
				if(tct>=2)
				{
					break;
				}
			}
			//move
			if(d==1)
			{
				r-=mon[tr[p]].x-mon[p].x;
				if(p==n-1)
				{
					break;
				}
				p=p[tr];
			}
			else
			{
				r-=mon[p].x-mon[tl[p]].x;
				if(p[tl]==-1)
				{
					break;
				}
				p=p[tl];
			}
		}
		printf("%lld ",b);
		for(j=max(rl,0);j<=rr;++j)
		{
			tl[j]=j-1;
			tr[j]=j+1;
		}
//		if(rl<-1)
//		{
//			printf("WRL:%d\n",rl);
//		}
//				if(p[tr]<p||p>=n)
//				{
//					printf("WP:%d\n",p);
//				}
	}
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int n,i;
	for(i=0;i<500005;++i)
	{
		tl[i]=i-1;
		tr[i]=i+1;
	}
	scanf("%*d%d",&n);
	for(i=0;i<n;++i)
	{
		func();
		printf("\n");
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
