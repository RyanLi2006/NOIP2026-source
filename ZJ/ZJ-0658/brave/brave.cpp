#include<bits/stdc++.h>
#define ll long long
const int N=5e5+10,M=1e9;
using namespace std;
int C,t;
int n,q;
ll rem;
struct node{
	ll a,x;
}shm[N];
bool f[N];
bool cmp(node X,node Y)
{
	return X.x<Y.x;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&C,&t);
	while(t--)
	{
		rem=1e16;
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;++i)
		  scanf("%lld",&shm[i].a);
		for(int i=1;i<=n;++i)
		{
			scanf("%lld",&shm[i].x);
			shm[i].x+=M;
		}
		sort(shm+1,shm+n+1,cmp);
		while(q--)
		{
			memset(f,0,sizeof f);
			ll b,y,r;
			int flg=1,p;
			scanf("%lld%lld%lld",&b,&y,&r);
			y=y+M;
			for(int i=1;i<n;++i)
			  if(shm[i].x<=y&&y<=shm[i+1].x)
			  {
			  	p=i+1;
				break;
			  }
			if(y<shm[1].x) p=1;
			else if(y>shm[n].x) p=n+1;
			while(r--)
			{
				y=y+flg;
				if(y==shm[p].x)
				{
					if(b>=shm[p].a)
					{
						if(f[p]==0)
						{
							b+=shm[p].a;
							f[p]=1;	
						}
					}
					else flg=-flg;
					p+=flg;
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}
