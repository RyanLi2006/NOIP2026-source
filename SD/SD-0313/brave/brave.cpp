#include<bits/stdc++.h>
using namespace std;
const int X=1e9+5;
const int N=5e5+5;
const long long F=1e18;
int c,t;
int n,q;
long long a[N];
struct mw{long long a;long long x;} p[N];
int main()
{
//	freopen("brave3.in","r",stdin);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++) scanf("%lld",&p[i].a);
		for(int i=1;i<=n;i++) scanf("%lld",&p[i].x);
		p[0].a=F;
		p[0].x=-X;
		p[n+1].a=F;
		p[n+1].x=X;
		while(q--)
		{
			long long b,y,sum;
			scanf("%lld%lld%lld",&b,&y,&sum);
			int tol,tor;
			bool to=true;
			int l,r;
			for(int i=0;i<=n;i++)
			{
				if(y>p[i].x&&y<p[i+1].x)
				{
					tol=y-p[i].x;
					tor=p[i+1].x-y;
					l=i;
					r=i+1;
					break;
				}
			}
			while(1)
			{
				if(p[l].a>b&&p[r].a>b) break;
				if(to)
				{
					if(r==n+1) break;
					sum-=tor;
					if(sum<0) break;
					tol+=tor;
					tor=0;
					if(b>=p[r].a)
					{
						b+=p[r].a;
						r++;
						tor=p[r].x-p[r-1].x;
					}
					else to=false;
				}
				else
				{
					if(l==0) break;
					sum-=tol;
					if(sum<0) break;
					tor+=tol;
					tol=0;
					if(b>=p[l].a)
					{
						b+=p[l].a;
						l--;
						tol=p[l+1].x-p[l].x;
					} 
					else to=true;
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
} 
