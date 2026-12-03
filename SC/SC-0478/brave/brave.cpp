#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
int a[N],fx[N];
long long x[N];
long long qzzl[N],hzzl[N],qzzzl[N],hzzzl[N];
long long ans[N],sj[N],zl[N],jl[N],jr[N],fh[N];
struct node
{
	long long zl;
	int bh;
};
bool operator <(node a,node b)
{
	return a.zl>b.zl;
}
vector<node> xw[N],zxw;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--)
	{
		int n,q;
		scanf("%d%d",&n,&q);
		x[0]=-1e18;
		x[n+1]=1e18;
		for(int i=1;i<=n;i++)
		{
			scanf("%d",&a[i]);
			qzzl[i]=qzzl[i-1]+a[i];
			qzzzl[i]=a[i]-qzzl[i-1];
		}
		hzzl[n+1]=0;
		for(int i=n;i>=1;i--)
		{
			hzzl[i]=hzzl[i+1]+a[i];
			hzzzl[i]=a[i]-hzzl[i+1];
//			printf("hzzzl[%d]=%lld\n",i,hzzzl[i]);
		}
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&x[i]);
			fx[n+1-i]=x[i];
		}
		for(int i=1;i<=q;i++)
		{
			int j;
			scanf("%lld%d%lld",&zl[i],&j,&sj[i]);
			int wz=lower_bound(x+1,x+n+1,j)-x;
			sj[i]-=x[wz]-j;
			if(wz==n+1 or sj[i]<0)
			{
//				printf("%d:wz%d,sj%lld\n",i,n+1,sj[i]);
				ans[i]=zl[i];
				continue;
			}
			xw[wz].push_back({zl[i]-qzzl[wz-1],i});
			zxw.push_back({zl[i]-qzzl[wz-1],i});
			jl[i]=wz;
			jr[i]=wz-1;
		}
		int sf=0;
		for(int i=1;i<=61;i++)
		{
			//printf("i=%d!\n",i);
			sf^=1;
			priority_queue<node> q;
			if(sf)//从前到后的询问
			{
				for(int i=1;i<=n;i++)
				{
					for(node j:xw[i])
					{
						q.push(j);
					}
//					if(!q.empty())printf("top:%d,%lld,qzzzl=%lld\n",q.top().bh,q.top().zl,qzzzl[i]);
					while(!q.empty() and q.top().zl<qzzzl[i])
					{
//						printf("fh[%d]=%d\n",q.top().bh,i);
						fh[q.top().bh]=i;
						q.pop();
					}
					xw[i].resize(0);
				}
			}
			else
			{
				for(int i=n;i>=1;i--)
				{
					for(node j:xw[i])
					{
						q.push(j);
					}
//					if(!q.empty())printf("top:%d,%lld,hzzzl=%lld\n",q.top().bh,q.top().zl,hzzzl[i]);
					while(!q.empty() and q.top().zl<hzzzl[i])
					{
//						printf("fh[%d]=%d:hzzzl[%d]=%lld\n",q.top().bh,i,i,hzzzl[i]);
						fh[q.top().bh]=i;
						q.pop();
					}
					xw[i].resize(0);
				}
			}
			while(!q.empty())
			{
//				printf("sf=%d:fh[%d]=%d\n",sf,q.top().bh,(sf?n+1:0));
				fh[q.top().bh]=(sf?n+1:0);
				q.pop();
			}
			vector<node> zxw2;
			for(node dian:zxw)
			{
				if(sf)
				{
					int wz=fh[dian.bh];
					bool f=0;
					if(x[wz]-(i!=1?x[jl[dian.bh]-1]:x[jl[dian.bh]])>sj[dian.bh])//从jl-1开始走的
					{
						wz=upper_bound(x+1,x+n+1,sj[dian.bh]+(i!=1?x[jl[dian.bh]-1]:x[jl[dian.bh]]))-x;
//						printf("%d:wz->%d\n",dian.bh,wz);
						f=1;
					}
					if(i!=1 and wz<=jr[dian.bh]+1)
					{
						ans[dian.bh]=zl[dian.bh];
//						printf("%d:ans=%lld\n",dian.bh,ans[dian.bh]);
						continue;
					}
					zl[dian.bh]+=qzzl[wz-1]-qzzl[jr[dian.bh]];//走了多少个怪兽就加多少
					jr[dian.bh]=wz-1;
					if(f or wz==n+1)
					{
						ans[dian.bh]=zl[dian.bh];
//						printf("%d:ans=%lld\n",dian.bh,ans[dian.bh]);
						continue;
					}
					sj[dian.bh]-=x[wz]-(i!=1?x[jl[dian.bh]-1]:x[jl[dian.bh]]);
					zxw2.push_back({zl[dian.bh]-hzzl[jl[dian.bh]],dian.bh});
//					printf("query%d:jl=%lld,wz%d,value%lld:zl=%lld,hzzl[%lld]=%lld\n",dian.bh,jl[dian.bh],wz,zl[dian.bh]-hzzl[jl[dian.bh]+1],zl[dian.bh],jl[dian.bh]+1,hzzl[jl[dian.bh]+1]);
					xw[wz-1].push_back({zl[dian.bh]-hzzl[jl[dian.bh]],dian.bh});
				}
				else
				{
					int wz=fh[dian.bh];
					bool f=0;
					if(x[jr[dian.bh]+1]-x[wz]>sj[dian.bh])//从jr+1开始走的
					{
						wz=lower_bound(x+1,x+n+1,x[jr[dian.bh]+1]-sj[dian.bh])-x-1;
						f=1;
					}
					if(i!=1 and wz>=jl[dian.bh]-1)
					{
						ans[dian.bh]=zl[dian.bh];
//						printf("i=%d->a%d:ans=%lld\n",i,dian.bh,ans[dian.bh]);
						continue;
					}
					zl[dian.bh]+=qzzl[jl[dian.bh]-1]-qzzl[wz];//走了多少个怪兽就加多少
//					printf("qzzl[%lld]-qzzl[%d]=%lld\n",jl[dian.bh]-1,wz,qzzl[jl[dian.bh]-1]-qzzl[wz]);
					jl[dian.bh]=wz+1;
					if(f or wz==0)
					{
						ans[dian.bh]=zl[dian.bh];
//						printf("b%d:ans=%lld\n",dian.bh,ans[dian.bh]);
						continue;
					}
					sj[dian.bh]-=x[jr[dian.bh]+1]-x[wz];
					zxw2.push_back({zl[dian.bh]-qzzl[jr[dian.bh]],dian.bh});
//					printf("查询%d：位置%d，数%lld\n",dian.bh,wz,zl[dian.bh]-qzzl[wz-1]);
					xw[wz+1].push_back({zl[dian.bh]-qzzl[jr[dian.bh]],dian.bh});
				}
			}
			zxw=zxw2;
		}
		for(int i=1;i<=q;i++)
		{
			printf("%lld ",ans[i]);
		}
		printf("\n");
	}
	return 0;
}
/*

希望评测机和测试点能发力吧，希望一次询问只会有5次转向吧。
首先，将询问变成从第多少个怪兽出发的形式，并在vector里面挂上一个查询，他要查第x个怪兽开始战力小于等于y的怪兽有多少个。
然后，枚举转向次数，对于每次，若为奇数，从前到后，否则，从后到前。对于每个点，先将此点询问加入堆，然后看此点的怪兽能击杀的询问有哪些，直接记录答案。
然后看每个点被击杀的位置。若时间不够，则二分能击杀的位置，看击杀多少怪，将时间减去这么多，并加上击杀掉的怪兽的攻击力。
若时间耗尽，则直接记录答案，否则，若未被击杀，记录答案，否则，根据未击杀第一个怪兽的位置，重新加入一个询问。
好吧，如果我AC T2，也是可以拿到一等的。
想一个小时，不行就别想了直接打暴力。
首先36分就是直接模拟啊
然后这个东西可以转化成：在怪兽x处出生，时间还有y秒，战力有z。
直接模拟显然是行不通的。
他击败的魔物一定是一个区间……、
我如果考虑一下勇者的转向次数呢？
他如果太弱，一直转向，我们显然可以停下。
如果他强，转向一次之后回来把这个东西击杀了，那么他的战力至少会翻倍，那么最终的转向次数说多了也不可能到60！
好，那么我如果能够把这个东西O(1)转向一次不就可以做出来了吗？
考虑他现在在一个位置，多少当前能力值能走到的怪兽是多少。
就让怪兽战力减去前置怪兽战力和，然后就可以获得一个所需战力。
然后让它变成单调的，就变成了一个查询位置问题。
但是，我如果从中间查的话，战力太小的怪兽被pop了，我自己又不强，打不过就错了。
比如说反方向打的，应该从左到右算一下
前缀不行用线段树，线段树上二分
这显然是log的啊，不行
这都能有88分，说明很接近正解了。
但是这怎么优化呢？
O(1)，查询从一个点l开始，区间最大不超过y的r
还必须在线……
我有一个在线询问的离线做法
询问全部读入之后对于每步整体离线。
我对每个询问按照y大小从大到小排序，然后对于每个询问更新不可选点，这不还是log吗？
这个询问根本不可能完成，我看看有没有什么性质可发现
这还是最大值，根本不能前缀和……
我们是不是可以记录当前所有询问，如果不满足了就返回？
这个东西他是个堆，太慢了不可能的！60*20=1200*4e7=5e8
4e7带log，怕是88都拿不到，就只能拿56，太少了
带上性质也能76了，感觉还行
出生点相同是什么东西
根本做不了
*/