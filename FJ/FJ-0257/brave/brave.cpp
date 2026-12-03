#include <bits/stdc++.h>
using namespace std;
const int N=5e5+10,M=1e9+10;

struct node{
	long long a,p,pre,next;
}a[N];
long long n,q,b,y,r,sum;

int findd(int l,int r)
{
	if(l>=r) return l;
	int mid=(l+r)/2;
	if(a[mid].p<y) return findd(mid+1,r);
	else return findd(l,mid);
}

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	scanf("%d%d",&c,&T);
	while(T--)
	{
		scanf("%lld%lld",&n,&q);
		sum=n;
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&a[i].a);
		}
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&a[i].p);
		}
		a[0].p=-M,a[n+1].p=a[0].a=a[n+1].a=M;
		while(q--)
		{
			for(int i=1;i<=n;i++)
			{
				a[i].pre=i-1;
				a[i].next=i+1;
			}
			scanf("%lld%lld%lld",&b,&y,&r);
			int fi=findd(0,n+1),di=1;
			if(a[fi].p-y>r)
			{
				printf("%lld ",b);
				continue;
			}
			r-=(a[fi].p-y);
			int fl=0;
			if(b>=a[fi].a)
			{
				b+=a[fi].a;
				sum--;
				a[a[fi].next].pre=a[fi].pre;
				a[a[fi].pre].next=a[fi].next;
			}
			else di=-1,fl=1;
			while(r>0)
			{
				if(sum==0)
				{
					printf("%lld ",b);
					break;
				}
//				cout<<di<<"   "<<fi<<endl;
				if(di==1)
				{
					if(a[a[fi].next].p-a[fi].p>r || a[fi].next==n+1)
					{
						printf("%lld ",b);
						break;
					}
					else
					{
						r-=(a[a[fi].next].p-a[fi].p);
						fi=a[fi].next;
						if(b>=a[fi].a)
						{
							b+=a[fi].a;
							sum--;
							a[a[fi].next].pre=a[fi].pre;
							a[a[fi].pre].next=a[fi].next;
						}
						else
						{
							if(fl)
							{
								printf("%lld ",b);
								break;
							}
							di=-1;
							fl=2;
						}
					}
				}
				else
				{
					if(a[fi].p-a[a[fi].pre].p>r || a[fi].pre==0)
					{
						printf("%lld ",b);
						break;
					}
					else
					{
						r-=(a[fi].p-a[a[fi].pre].p);
						fi=a[fi].pre;
						if(b>=a[fi].a)
						{
							
							b+=a[fi].a;
							sum--;
							a[a[fi].next].pre=a[fi].pre;
							a[a[fi].pre].next=a[fi].next;
						}
						else
						{
							//cout<<fi<<endl;
							if(fl)
							{
								printf("%lld ",b);
								break;
							}
							di=1;
							fl=2;
						}
					}
				}
				if(fl) fl--;
			}
			if(r==0) printf("%lld ",b);
		}
		printf("\n");
	}

	return 0;
}

