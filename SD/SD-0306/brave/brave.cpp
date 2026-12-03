#include<bits/stdc++.h>
using namespace std;
#define N 500010

long long n,q;
long long c,t;
long long a[N];
long long x[N];
long long tot;
long long vis[N];

long S=0;

struct node{
	int id;
	long long b,y,s,ans;
}A[N];
long long B[N];

bool cmp1(node xx,node yy)
{
	return xx.b<yy.b;
}

bool cmp2(node xx,node yy)
{
	return xx.id<yy.id;
}

int Fi_find(long long y)
{
	int l=1;
	int r=n;
	int ans=n+1;
	while(l<=r)
	{
		int mid=(l+r)/2;
		if(x[mid]>=y)
		{
			r=mid-1;
			ans=mid;
		}
		else
		{
			l=mid+1;
		}
	}
	return ans;
}

struct Tree{
	int tl,tr;
	int lazy[2];
}tree[N];

void built(int p,int l,int r)
{
	tree[p].tl=l;
	tree[p].tr=r;
	tree[p].lazy[0]=-1;
	tree[p].lazy[1]=-1;
	if(l==r)
	{
		tree[p].lazy[0]=l-1;
		tree[p].lazy[1]=l+1;
//		printf("!%d %d  %d %d\n",p,l,tree[p].lazy[0],tree[p].lazy[1]);
		return;
	}
	int mid=(tree[p].tl+tree[p].tr)/2;
	built(p*2,l,mid);
	built(p*2+1,mid+1,r);
	return;
}
void push_down(int p,int flag)
{
	if(flag==0)
	{
		tree[p*2].lazy[flag]=min(tree[p].lazy[flag],tree[p*2].lazy[flag]);
		tree[p*2+1].lazy[flag]=min(tree[p].lazy[flag],tree[p*2+1].lazy[flag]);
	}
	else
	{
		tree[p*2].lazy[flag]=max(tree[p].lazy[flag],tree[p*2].lazy[flag]);
		tree[p*2+1].lazy[flag]=max(tree[p].lazy[flag],tree[p*2+1].lazy[flag]);
	}
	tree[p].lazy[flag]=-1;
	return;
}
int query(int p,int des,int flag)
{
//	printf("%d %d %d %d %d  %d %d\n",p,tree[p].tl,tree[p].tr,des,flag,tree[p].lazy[0],tree[p].lazy[1]);
	if(tree[p].lazy[flag]!=-1)
	{
		return tree[p].lazy[flag];
	}
	int mid=(tree[p].tl+tree[p].tr)/2;
	push_down(p,flag);
	if(des<=mid)
	{
		return query(p*2,des,flag);
	}
	else
	{
		return query(p*2+1,des,flag);
	}
}

void change(int p,int ql,int qr,int flag,int qq)
{
	if(tree[p].tl>=ql&&qr>=tree[p].tr)
	{
		tree[p].lazy[flag]=qq;
		return;
	}
	int mid=(tree[p].tl+tree[p].tr)/2;
	push_down(p,flag);
	if(ql<=mid)
	{
		change(p*2,ql,qr,flag,qq);
	}
	else
	{
		change(p*2+1,ql,qr,flag,qq);
	}
	return;
}

signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	tree[1].lazy[1]=1;
//	printf("!%d\n",tree[1].lazy[1]);
	while(t--)
	{
		scanf("%lld%lld",&n,&q);
//		printf("!!%d!",q);
		long long Max=0;
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&a[i]);
			B[i]=B[i-1]+a[i];
			Max=max(Max,a[i]);
//			if(B[i]==17121151)
//			{
//				printf("??%d??\n",i);
//			}
		}
//		printf("MAX%lldMAX",Max);
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&x[i]);
		}
		if((c>=15&&c<=17))
		{
			for(int i=1;i<=q;i++)
			{
				long long b,s,y;
				scanf("%lld%lld%lld",&A[i].b,&A[i].y,&A[i].s);
				A[i].id=i;
			}
//			printf("???");
			sort(A+1,A+q+1,cmp1);
			int now=1;
			long long nowb=0;
			for(int i=1;i<=q;i++)
			{
				nowb=A[i].b-A[i-1].b+nowb;
				while(nowb>=a[now]&&now<=n)
				{
					nowb+=a[now];
					now++;
//					printf("		%lld  %lld %lld %lld %lld\n",A[i].b,i,now,nowb,a[now]);
				}
				int ll=1,rr=now-1;
				int anss=0;
				while(ll<=rr)
				{
					int mid=(ll+rr)/2;
					if(x[mid]-A[i].y<=A[i].s)
					{
						ll=mid+1;
						anss=mid;
					}
					else
					{
						rr=mid-1;
					}
				}
				A[i].ans=B[anss]-B[0]+A[i].b;
//				if(A[i].id==9)
//				{
//					printf("(((((((((()))))))))%lld)%lld %lld %lld))))))))\n\n\n\n",A[i].b,A[i].ans,anss,B[anss]);
//				}
			}
			sort(A+1,A+q+1,cmp2);
			for(int i=1;i<=q;i++)
			{
				printf("%lld",A[i].ans);
				if(i<q)
				{
					printf(" ");
				}
			}
			printf("\n");
			continue;
		}
		if(c<=9)
		{
			for(int i=1;i<=q;i++)
			{
				tot++;
				long long b,s,y;
				scanf("%lld%lld%lld",&b,&y,&s);
				int Fi_a=Fi_find(y);
				int l=Fi_a-1;
				int r=Fi_a;
//				printf("Fi_a:%d\n",Fi_a);
				int flag=1;
				for(;(flag==1&&r<=n)||(flag==0&&l>=1);)
				{
//					printf("	%lld %lld\n",y,s);
//					printf("	%lld %lld %lld %lld %lld\n",b,y,l,r,flag);
					S++;
					if(flag==1)
					{
						long long lc=x[r]-y;
						if(vis[r]==tot)
						{
							break;
						}
						if(lc<=s)
						{
							s-=lc;
							y=x[r];
							if(b>=a[r])
							{
								b+=a[r];
								vis[r]=tot;
								tot++;
								r++;
							}
							else
							{
								vis[r]=tot;
								flag=0;
							}
						}
						else
						{
							break;
						}
					}
					else
					{
						long long lc=y-x[l];
						if(vis[l]==tot)
						{
							break;
						}
						if(lc<=s)
						{
							s-=lc;
							y=x[l];
							if(b>=a[l])
							{
								b+=a[l];
								vis[l]=tot;
								tot++;
								l--;
							}
							else
							{
								vis[l]=tot;
								flag=1;
							}
						}
						else
						{
							break;
						}
					}
				}
				printf("%lld",b);
				if(i<q)putchar(' ');
			}
			printf("\n");
			continue;
		}
		
		built(1,1,n);
		/////////////////////
		for(int i=1;i<=q;i++)
		{
			long long b,s,y;
			scanf("%lld%lld%lld",&A[i].b,&A[i].y,&A[i].s);
			A[i].id=i;
		}
//		printf("???");
//		printf("\n\n\n%d\n\n\n",tree[8].lazy[1]);
		sort(A+1,A+q+1,cmp1);
		for(int i=1;i<=q;i++)
		{
			int Fix=Fi_find(A[i].y);
			int Fiy=A[i].y;
			long long bb=A[i].b;
			int now=Fix;
			int flag=1;
			long long sss=A[i].s;
			if(Fix>n||Fix<1)
			{
				A[i].ans=bb;
				continue;
			}
			for(;;)
			{
				while(a[now]<=bb&&now<=n&&now>=1)
				{
					bb+=a[now];
//			printf("\n\n\n%d\n\n\n",tree[8].lazy[1]);
					now=query(1,now,flag);
				}
//				printf("now%d)",now);
				if(flag)
				{
					change(1,Fix,now,flag,now);
				}
				else
				{
					change(1,now,Fix,flag,now);
				}
				if(sss<abs(x[now]-Fiy)||((flag==1&&now>n)||(flag==0&&now<1)))
				{
					if(flag==1)
					{
						int ll=Fix;
						int rr=now;
						int anss=Fix;
						while(ll<=rr)
						{
							int mid=(ll+rr)/2;
							if(x[mid]-Fiy>sss)
							{
								anss=mid;
								rr=mid-1;
							}
							else
							{
								ll=mid-1;
							}
						}
						long long printans=B[anss-1]-B[Fix-1];
//				printf("%d %d %d\n",flag,now,printans);
						A[i].ans=printans;
						break;
					}
					else
					{
						int ll=now;
						int rr=Fix;
						int anss=Fix;
						while(ll<=rr)
						{
							int mid=(ll+rr)/2;
							if(Fiy-x[mid]>sss)
							{
								anss=mid;
								ll=mid+1;
							}
							else
							{
								rr=mid-1;
							}
						}
						long long printans=B[Fix]-B[anss];
						A[i].ans=printans;
						break;
					}
				}
				sss-=abs(x[now]);
				Fiy=x[now];
				Fix=now;
				flag=1-flag;
			}
		}
//		printf("!!!");
		sort(A+1,A+q+1,cmp2);
		for(int i=1;i<=q;i++)
		{
			printf("%lld",A[i].ans);
			if(i<q)
			{
				printf(" ");
			}
		}
		printf("\n");
	}
//	printf("????%lld\n",S);
	return 0;
}

