#include<iostream>
#include<cstdio>
using namespace std;

const int maxn=5e5+10;
struct node
{
	int v,p;
};
node a[maxn];
int pre[maxn],nxt[maxn];
int n;

//找接下来攻击的魔物 魔物坐标有序，考虑二分 
int srch(int x)
{
	if(x<a[1].p) return 1;
	int l=1,r=n,mid;
	while(l<r)
	{
		mid=(l+r)>>1;
		if(x<a[mid].p) r=mid;
		else l=mid+1;
	}
	return mid;
}

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--)
	{
		int q;
		scanf("%d%d",&n,&q);
		a[0].p=-1e9;
		for(int i=1;i<=n;i++)
			scanf("%d",&a[i].v);
		for(int i=1;i<=n;i++)
			scanf("%d",&a[i].p);
		while(q--)
		{
			int y;
			long long b,r;
			scanf("%lld%d%lld",&b,&y,&r);
			if(y>a[n].p)//在最右侧，朝右，攻击不到 
			{
				cout << b << " ";
				continue;
			}
			bool fg=1;//初始朝正方向 ,nx为接下来的魔物的编号 
			int nx=srch(y);
			if(y>a[nx].p) nx++;
			for(int i=1;i<=n;i++)//每次魔物刷新 
			{
				pre[i]=i-1;nxt[i]=i+1;
			}
			while(1)
			{
				r-=(max(a[nx].p,y)-min(a[nx].p,y));//消耗时间移动到魔物位置 
				y=a[nx].p;
				if(r<0 || nx>n || nx<1) break;
				int nxx;
				if(fg) nxx=nxt[nx];
				else nxx=pre[nx];
				if(b<a[nx].v && b<a[nxx].v) break;//两边都走不了 
				if(b>=a[nx].v)
				{
					//标记击败 
					pre[nxt[nx]]=pre[nx];
					nxt[pre[nx]]=nxt[nx];
					
					b+=a[nx].v;
					if(fg) nx=nxt[nx];//移动
					else nx=pre[nx];
				}
				else
				{
					fg=!fg;//失败转向
					if(fg) nx=nxt[nx];//移动
					else nx=pre[nx];
				}
			}
			cout << b << " ";
		}
		cout << "\n";
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
