#include<bits/stdc++.h>
using namespace std;

#define LL long long
const int N=5e5+5;


int c,t;
int n,q;
int a[N],p[N];
int upL[N],upR[N];
int st[N][20];
LL sa[N];
LL att,pos,tim;int idx;

void build_st()
{
	for (int i=1;i<=n;i++)
	{
		st[i][0]=a[i];
	}
	for (int j=1;j<=__lg(n);j++)
	{
		for (int i=1;i+(1<<j)<=n+1;i++)
		{
			st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
		}
	}
}
int ask_st(int l,int r)
{
	return max(st[l][__lg(r-l+1)],st[r-(1<<__lg(r-l+1))+1][__lg(r-l+1)]);
}
int binaryL(int x,int y)
{
	int l=1,r=x;
	while (l<=r)
	{
		int mid=(l+r>>1);
		if (ask_st(mid,x)>=y)
		{
			l=mid+1;
		}
		else r=mid-1;
	}
	// printf("binaryL(%d,%d)=%d\n",x,y,l-1);
	return l-1;
}
int binaryR(int x,int y)
{
	int l=x,r=n;
	while (l<=r)
	{
		int mid=(l+r>>1);
		if (ask_st(x,mid)>=y)
		{
			r=mid-1;
		}
		else l=mid+1;
	}
	return r+1;
}
int binary_ptoi(int x)
{
	int l=1,r=n;
	while (l<=r)
	{
		int mid=(l+r>>1);
		if (p[mid]>=x)
			r=mid-1;
		else l=mid+1;
	}
	return r+1;
}
LL suma(int l,int r)
{
	return sa[r]-sa[l-1];
}
bool moveR(int lst,int tar)//walk to tar, but dont fight
{
	int ptar=p[min(n,max(1,tar))];
	int dis=abs(ptar-pos);
	if (tim>=dis)
	{
		tim-=dis;
		pos=ptar;
		att+=sa[tar-1]-sa[lst-1];
		// printf("att:%lld\n",att);
		idx=tar;
		return 1;
	}
	else
	{
		pos+=tim;
		int end=binary_ptoi(pos+1);
		end--;
		if (end>=lst)
			att+=sa[end]-sa[lst-1];
		idx=end;
		return 0;
	}
}
bool moveL(int lst,int tar)
{
	int ptar=p[min(n,max(1,tar))];
	int dis=abs(ptar-pos);
	// printf("ptar=%d,dis=%d\n",ptar,dis);
	if (tim>=dis)
	{
		tim-=dis;
		pos=ptar;
		att+=sa[lst]-sa[tar];
		idx=tar;
		return 1;
	}
	else
	{
		pos-=tim;
		int end=binary_ptoi(pos);
		if (end<=lst)
			att+=sa[lst]-sa[end-1];
		idx=end;
		return 0;
	}
}
void solve(int Lmon,int Rmon,int dir)
{
	// printf("solve(%d,%d,%d)\n",Lmon,Rmon,dir);
	// printf("pos:%lld,att:%lld,tim:%lld\n",pos,att,tim);
	int tag=2;
	while (tag)
	{
	// printf("pos:%lld,att:%lld,tim:%lld,dir:%d\n",pos,att,tim,dir);
		if (dir==1)
		{
			if (Rmon>n)return;
			if (att>=a[Rmon])
			{
				if (!moveR(Rmon,upR[Rmon]))return;
				Rmon=upR[Rmon];
				tag=2;
			}
			else 
			{
				if (!moveR(Rmon,Rmon))return;
				tag--;
				dir=-dir;
			}
		}
		else
		{
			if (!Lmon)return;
			if (att>=a[Lmon])
			{
				if (!moveL(Lmon,upL[Lmon]))return;
				Lmon=upL[Lmon];
				tag=2;
			}
			else 
			{
				if (!moveL(Lmon,Lmon))return;
				tag--;
				dir=-dir;
			}
		}
	}
}

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while (t--)
	{
		scanf("%d%d",&n,&q);
		for (int i=1;i<=n;i++)
		{
			scanf("%d",&a[i]);
		}
		for (int i=1;i<=n;i++)
		{
			scanf("%d",&p[i]);
		}
		// if (t==0)
		// {
		// 	printf("%d %d\n",n,q);
		// 	for (int i=1;i<=n;i++)
		// 	{
		// 		printf("%d ",a[i]);
		// 	}
		// 	printf("\n");
		// 	for (int i=1;i<=n;i++)
		// 	{
		// 		printf("%d ",p[i]);
		// 	}
		// 	printf("\n");
		// }
		for (int i=1;i<=n;i++)
		{
			sa[i]=sa[i-1]+a[i];
		}
		build_st();
		for (int i=1;i<=n;i++)
		{
			upL[i]=binaryL(i,2*a[i]+1);
			upR[i]=binaryR(i,2*a[i]+1);
			// printf("upL[%d]=%d,upR[%d]=%d\n",i,upL[i],i,upR[i]);
		}
		while (q--)
		{
			scanf("%lld%lld%lld",&att,&pos,&tim);
		// if (t==0)
		// {
		// 	printf("%lld %lld %lld\n",att,pos,tim);
		// 	continue;
		// }
			idx=binary_ptoi(pos);
			if (idx>n||p[idx]-pos>tim)
			{
				printf("%lld%c",att,(q?' ':'\n'));
				continue;
			}
			tim-=(p[idx]-pos);pos=p[idx];
			solve(idx-1,idx,1);
			printf("%lld%c",att,(q?' ':'\n'));
		}
	}
	return 0;
}