#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
int c,t,n,q;
int l,r,tb;
long long bv,rt;
long long v[N],x[N];
bool wr,wl;
void slv()
{
	scanf("%lld%d%lld",&bv,&tb,&rt);
	r=upper_bound(x+1,x+1+n,tb)-x;
	l=r-1;
	wr=1;
	while(rt>0)
	{
		if(wr==1)
		{
			if(r==n+1 || rt<x[r]-tb)break;
			rt-=x[r]-tb;
				tb=x[r];
			if(v[r]<=bv)
			{
				bv+=v[r];
				r++;
			}
			else
			{
				wr=0;
				if(v[l]>bv)break;
			}
		}
		else
		{
			if(l==0 || rt<tb-x[l])break;
			rt-=tb-x[l];
				tb=x[l];
			if(v[l]<=bv)
			{
				bv+=v[l];
				l--;
			}
			else
			{
				wr=1;
				if(v[r]>bv)break;
			}
		}
		//cout<<endl<<tb<<" "<<bv;
	}
	//cout<<endl;
	printf("%lld ",bv);
	return;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	for(int i=1;i<=t;i++)
	{
		scanf("%d%d",&n,&q);
		for(int j=1;j<=n;j++)
			scanf("%lld",&v[j]);
		for(int j=1;j<=n;j++)
			scanf("%lld",&x[j]);
		for(int j=1;j<=q;j++)
			slv();
		printf("\n");
	}
	return 0;
}
