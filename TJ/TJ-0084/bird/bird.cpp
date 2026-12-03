#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,tmp,b,y,r;
long long a[600005]; 
struct node{
	long long a,x;
}mw[600005];
bool cmp(node aa,node bb)
{
	return aa.x<bb.x;
}
int main()
{
//	freopen("bird.in","r",stdin);
//	freopen("bird.out","w",stdout);
	cin>>c>>t;
	
	while(t--)
	{
		cin>>n>>q;
		mw[0].x=-2000000000000000;
		mw[n+1].x=-2000000000000000;
		for(int i=1;i<=n;i++) scanf("%lld",&mw[i].a);
		for(int i=1;i<=n;i++) scanf("%lld",&mw[i].x);
		sort(mw+1,mw+1+n,cmp);
		while(q--)
		{
			scanf("%lld%lld%lld",&b,&y,&r);
			for(int i=1;i<=n;i++)
			{
				if(mw[i].x<y&&y<=mw[i+1].x)
				{
					t=i;
					break;
				}
			}
			int fx=1;
			while(r>=abs(mw[t].x-y))
			{
				r-=abs(mw[t].x-y);
				y=mw[t].x;
				if(b>=mw[t].x)
				{
					b+=mw[t].a;
				}
				else
				{
					fx*=-1;
				}
				t=t+fx;
			}
			printf("%lld\n",b);
		}
	}
	return 0;
}
//0 2
//5 2
//1 1 1 1 1
//1 2 3 4 5
//1 0 2
//1 6 100
//6 4
//5 6 8 5 7 1
//-5 -2 1 4 7 9
//6 0 10
//11 8 100
//100 2 1
//4 5 1000000000000000

