#include<bits/stdc++.h>
#define int long long
#define inf 0x3f3f3f3f3f3f3f3f
using namespace std;
const int N=5e5+5;
int c,t,n,q,dx,a[N],x[N],l[N],r[N],cl[N],cr[N];
bool dead[N];
void del(int x)
{
	int L=l[x],R=r[x];
	r[L]=R;
	l[R]=L; 
	dead[x]=1;
}
void Main()
{
	scanf("%lld%lld",&n,&q);int L=inf,R=-inf;
	for(int i=1;i<=n;i++)scanf("%lld",&a[i]),dead[i]=0;
	for(int i=1;i<=n;i++)scanf("%lld",&x[i]),L=min(x[i],L),R=max(x[i],R);
	dx=L+5;
	for(int i=1;i<=n;i++)x[i]+=dx;
	for(int i=1;i<=n;i++)cl[i]=i-1,cr[i]=i+1;
	cl[0]=0,cr[n+1]=n+1;
	while(q--)
	{
		int b,y,rr,pos,bl=0,br=0;
		scanf("%lld%lld%lld",&b,&y,&rr);
		for(int i=1;i<=n;i++)l[i]=cl[i],r[i]=cr[i],dead[i]=0;l[0]=0,r[n+1]=n+1;
		pos=y+dx;
		bool mx=1;
		while(rr>0)
		{
			//printf("现在在%lld 面向%lld 当前攻击力%lld 剩余时间%lld\n",pos,mx,b,rr);
			if(mx)//面向右 
			{
				int nxt=upper_bound(x+1,x+n+1,pos)-x;
				//printf("下一个%lld 攻击力%lld\n",nxt,a[nxt]);
				if(dead[nxt])nxt=r[nxt];
				if(nxt==n+1)//打没了 
				{
					//puts("allok");
					rr=0;
					break;
				}
				int tim=x[nxt]-pos;
				if(rr<tim)//碰不到 
				{
					rr=0;
					break;
				}
				else
				{
					rr-=tim;
					pos=x[nxt];
					//printf("%lld %lld\n",b,a[nxt]);
					if(b>=a[nxt])
					{
						//puts("ok");
						b+=a[nxt];
						del(nxt);
					}
					else
					{
						br=nxt;
						if(bl&&a[bl]>b)//还是打不过左边那个，只能在中间一直走
						{
							rr=0;
							break;
						} 
						mx^=1;
					}
				}
			}
			else//面向左 
			{
				int nxt=lower_bound(x+1,x+n+1,pos)-x;--nxt;
				//printf("下一个%lld 攻击力%lld\n",nxt,a[nxt]);
				if(dead[nxt])nxt=l[nxt];
				if(nxt==0)//打没了 
				{
					//puts("allok");
					rr=0;
					break;
				}
				int tim=pos-x[nxt];
				if(rr<tim)//碰不到 
				{
					rr=0;
					break;
				}
				else
				{
					rr-=tim;
					pos=x[nxt];
					//printf("%lld %lld\n",b,a[nxt]);
					if(b>=a[nxt])
					{
						//puts("ok");
						b+=a[nxt];
						del(nxt);
					}
					else
					{
						bl=nxt;
						if(br&&a[br]>b)//还是打不过右边那个，只能在中间一直走
						{
							rr=0;
							break;
						} 
						mx^=1;
					}
				}
			}
			//getchar();
		}
		printf("%lld ",b);
	}
	printf("\n");
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--)Main();
	return 0;
}
