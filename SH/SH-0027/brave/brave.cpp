#include <cstdio>
#include <algorithm>
using namespace std;
const int N=500100;
int n,q;
long long x[N];
long long a[N],pre[N];
long long tr1[4*N],tr2[4*N];
inline long long my_max(long long a,long long b) {return (a > b) ? a : b;}
inline int ls(int p) {return (p<<1);}
inline int rs(int p) {return (p<<1)|1;}
inline void push_up(int op,int p)
{
	if(op==1) tr1[p]=my_max(tr1[ls(p)],tr1[rs(p)]);
	else tr2[p]=my_max(tr2[ls(p)],tr2[rs(p)]);
}
inline void build1(int p,int pl,int pr)
{
	if(pl==pr)
	{
		tr1[p]=a[pl]-pre[pl-1];
		return ;
	}
	int mid=(pl+pr)>>1;
	build1(ls(p),pl,mid);
	build1(rs(p),mid+1,pr);
	push_up(1,p);
}
inline void build2(int p,int pl,int pr)
{
	if(pl==pr)
	{
		tr2[p]=a[pl]+pre[pl];
		return ;
	}
	int mid=(pl+pr)>>1;
	build2(ls(p),pl,mid);
	build2(rs(p),mid+1,pr);
	push_up(2,p);
}
inline int get_ans1(int p,int pl,int pr,long long lim)
{
	if(pl==pr)
	{
		if(tr1[p]<=lim) return n+1;
		else return pl;
	}
	int mid=(pl+pr)>>1;
	if(tr1[ls(p)]>lim) return get_ans1(ls(p),pl,mid,lim);
	else return get_ans1(rs(p),mid+1,pr,lim);
}
inline int query1(int p,int pl,int pr,int L,long long lim)
{
	if(L>=n+1) return n+1;
	if(tr1[p]<=lim) return n+1;
	if(pr<L) return n+1;
	if(L<=pl)
	{
		if(tr1[p]>lim) return get_ans1(p,pl,pr,lim);
		else return n+1;
	}
	int mid=(pl+pr)>>1,res=n+1;
	res=query1(ls(p),pl,mid,L,lim);
	if(res!=n+1) return res;
	else return query1(rs(p),mid+1,pr,L,lim);
}
inline int get_ans2(int p,int pl,int pr,long long lim)
{
	if(pl==pr)
	{
		if(tr2[p]<=lim) return 0;
		else return pl;
	}
	int mid=(pl+pr)>>1;
	if(tr2[rs(p)]>lim) return get_ans2(rs(p),mid+1,pr,lim);
	else return get_ans2(ls(p),pl,mid,lim);
}
inline int query2(int p,int pl,int pr,int R,long long lim)
{
	if(R<=0) return 0;
	if(tr2[p]<=lim) return 0;
	if(pl>R) return 0;
	if(R>=pr)
	{
		if(tr2[p]>lim) return get_ans2(p,pl,pr,lim);
		else return 0;
	}
	int mid=(pl+pr)>>1,res=0;
	res=query2(rs(p),mid+1,pr,R,lim);
	if(res!=0) return res;
	else return query2(ls(p),pl,mid,R,lim);
}
inline long long read()
{
	long long num=0,f=1;
	char c=getchar();
	while(!(c>='0' && c<='9'))
	{
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0' && c<='9')
	{
		num=num*10+c-'0';
		c=getchar();
	}
	return num*f;
}
inline void print(long long x)
{
	if(x==0) return ;
	print(x/10);
	putchar(x%10+'0');
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	scanf("%d%d",&c,&T);
	for(int tt=1;tt<=T;tt++)
	{
		if(tt==11200)
		{
			int tmp=0;
			tmp++;
		}
		n=(int)read(),q=(int)read();
//		scanf("%d%d",&n,&q);
		pre[0]=0;
		for(int i=1;i<=n;i++)
		{
			a[i]=read();
//			scanf("%lld",&a[i]);
			pre[i]=pre[i-1]+a[i];
		}
		for(int i=1;i<=n;i++)
		{
			x[i]=read();
//			scanf("%lld",&x[i]);
		}
		x[0]=-1e16;
		x[n+1]=1e16;
		tr1[0]=-1e16;
		tr2[0]=-1e16;
		build1(1,1,n);
		build2(1,1,n);
		int ok=0;
		while(q--)
		{
			long long nowb=read();
			long long y=read();
			long long tim=read();
//			scanf("%lld%d%lld",&nowb,&y,&tim);
			int r=lower_bound(x+1,x+1+n,y)-x-1;
			int l=r+1;
			int op=1;
			int block_cnt=0;
			while(tim>0)
			{
				if(block_cnt>=2) break;
				if(op==1)
				{
					int tmp=query1(1,1,n,r+1,nowb-pre[r]);
					if(x[tmp]-y>tim)
					{
						tmp=upper_bound(x+1,x+1+n,tim+y)-x-1;
						if(tmp>=r) nowb+=pre[tmp]-pre[r];
						break;
					}
					if(tmp>=n+1)
					{
						nowb+=pre[n]-pre[r];
						break;
					}
					if(tmp==r+1)
					{
						block_cnt++;
					}
					else
					{
						block_cnt=0;
						nowb+=pre[tmp-1]-pre[r];
						r=tmp-1;
					}
					tim-=x[tmp]-y;
					y=x[tmp];
				}
				else if(op==2)
				{
					int tmp=query2(1,1,n,l-1,nowb+pre[l-1]);
					if(y-x[tmp]>tim)
					{
						tmp=lower_bound(x+1,x+1+n,y-tim)-x;
						if(l>=tmp) nowb+=pre[l-1]-pre[tmp-1];
						break;
					}
					if(tmp<=0)
					{
						nowb+=pre[l-1];
						break;
					}
					if(tmp==l-1)
					{
						block_cnt++;
					}
					else
					{
						block_cnt=0;
						nowb+=pre[l-1]-pre[tmp];
						l=tmp+1;
					}
					tim-=y-x[tmp];
					y=x[tmp];
				}
				op=op%2+1;
			}
			if(ok==1) putchar(' ');
			print(nowb);
			ok=1;
//			printf("%lld ",nowb);
		}
		putchar('\n');
//		printf("\n");
	}
	fclose(stdin);fclose(stdout);
	return 0;
}
