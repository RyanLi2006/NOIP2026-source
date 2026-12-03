#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,tmp,b,y,r;
long long a[600005]; 
struct node{
	long long a,x;
	bool ttt;
}mw[600005];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	
	while(t--)
	{
		
		cin>>n>>q;
		mw[0].x=-2000000000000000;
		mw[n+1].x=2000000000000000;
		for(int i=1;i<=n;i++) scanf("%lld",&mw[i].a);
		for(int i=1;i<=n;i++) scanf("%lld",&mw[i].x);
		while(q--)
		{
			for(int i=0;i<=n+1;i++)
			{
				mw[i].ttt=1;
			}
			scanf("%lld%lld%lld",&b,&y,&r);
			for(int i=0;i<=n;i++)
			{
				if(mw[i].x<y&&y<=mw[i+1].x)
				{
					tmp=i+1;//cout<<i<<' '<<tmp<<'*'<<endl; 
					break;
				}
			}
			
			int fx=1;
			while(r>=abs(mw[tmp].x-y)&&r>0)
			{
				r-=abs(mw[tmp].x-y);
				y=mw[tmp].x;
				if(b>=mw[tmp].x)
				{
					b+=mw[tmp].a;
					
					mw[tmp].ttt=0;
				}
				else
				{
					fx*=-1;
				}
				tmp=tmp+fx;
				while(mw[tmp].ttt==false)
				{
					tmp=tmp+fx;
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
		
	}return 0;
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

