#include<bits/stdc++.h>
using namespace std;
struct node{
	int w,s;
	node(int w=0,int s=0):w(w),s(s){}
	bool operator <(const node&Rhs)const{
		return s<Rhs.s;
	}
};
node a[500005];
int b[500005]; 
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t,n,q,sj,m=0;
	long long wj,tj;
	scanf("%d%d",&c,&t);
	while(t--)
	{
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++)scanf("%d",&a[i].w);
		for(int i=1;i<=n;i++)scanf("%d",&a[i].s);
		sort(a+1,a+1+n);
		for(int i=1;i<=n;i++)b[i]=a[i-1].w-a[i].w;
		while(q--)
		{
			scanf("%lld%d%lld",&wj,&sj,&tj);
			for(int i=1;i<=n;i++)
			{
				tj-=(long long)(a[i].s-sj);
				if(tj<0LL)break;
				sj=a[i].s;
				if(wj>=(long long)(a[i].w))wj+=(long long)(a[i].w);
				else break;
			}
			printf("%lld\n",wj);
		}
	}
}
