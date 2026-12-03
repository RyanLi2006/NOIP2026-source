#include<bits/stdc++.h>
using namespace std;
#define ud unsigned
#define ll long long
#define ull ud ll
#define db double
#define fr(x) freopen(#x".in","r",stdin);freopen(#x".out","w",stdout);
//每次查询当前方向上下一个>当前攻击力的地方
//若r合理则直接跳到这里并叠加攻击力
//否则坐标+剩余r
//最多疑似只会跳log次
const ud MAX=5.1e5;
const ud lgmx=19;//log(MAX)
struct point
{
	int lc;//离散化前坐标
	ull st[2][lgmx];//st[f][i]:f方向上第2^i个位置为止最大攻击力
	//0向左1向右
};
bool operator<(const point &x,const point &y)
{
	return x.lc<y.lc;
}
point p[MAX];//下标为离散化后的顺序
ud C,T;
ud n,q;
ull v;//当前攻击力
ull qz[MAX];//攻击力前缀和
ud ml,mr;//到达过的最远lr，不计入答案，为离散化后下标
int lc;//当前位置
ll lim;//剩余时间
bool fx=1;//当前方向
ull getv(ud l,ud r)
{//返回[l,r]的攻击力之和
	if(r<l)
		swap(r,l);
	if(l==0)
		return qz[r];
	return qz[r]-qz[l-1];
}
int getlc(ud to)
{//to与lc的距离
	return (p[to].lc-p[lc].lc)*(fx?1:-1);
}
bool ck(ud tb)
{//检查是否能到达lc+-2^tb
	ud to=lc+(1<<tb)*(fx?1:-1);//终点的离散化下标
	
	if(to>=n)
		return 0;//超过边界
	if((getlc(to))>lim)
		return 0;//超过时限
	if(getv(to,lc+(fx?1:-1))>v)
		return 0;//可能攻击力不足
	return 1;
}
void mv(ud tb)
{//移动到lc+-2^tb
	ud to=lc+(1<<tb)*(fx?1:-1);//终点
	lim-=getlc(to);//减时间
	v+=getv(lc+(fx?1:-1),to);//叠加攻击力
	lc=to;
	ml=min(ml,ud(lc));
	mr=max(mr,ud(lc));
}
int main()
{
	fr(brave);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>C>>T;
	while(T--)
	{
		cin>>n>>q;
		for(ud i=0;i<n;++i)
			cin>>p[i].st[0][0],
			p[i].st[1][0]=p[i].st[0][0];//输入攻击力
		qz[0]=p[0].st[1][0];
		for(ud i=1;i<n;++i)
			qz[i]=qz[i-1]+p[i].st[1][0];
		for(ud i=0;i<n;++i)
			cin>>p[i].lc;//输入坐标
		for(ud i=0;i<n;++i)
			for(ud f=1;f<lgmx&&(i+(1<<f))<=n;++f)
				p[i].st[1][f]=max(p[i].st[1][f-1],p[i+(1<<(f-1))].st[1][f-1]);
		//计算正方向st表
		for(ud i=0;i<n;++i)
			for(ud f=1;f<lgmx&&(i-(1<<f))<=n;++f)
				p[i].st[0][f]=max(p[i].st[0][f-1],p[i-(1<<(f-1))].st[0][f-1]);
		//计算反方向st表
		
		while(q--)
		{
			cin>>v>>lc>>lim;
			//完成输入
			bool et=0;
			fx=1;
			
			ud to=upper_bound(p,p+n,point{lc})-p;//暂时存储lc下一个有意义位置的离散化下标
			if(to==n||p[to].lc-lc>lim)
			{//后面没有怪物或无法到达第一个怪物处
				cout<<v<<' ';
				continue;
			}
			lim-=p[to].lc-lc;
			lc=to;
			if(p[lc].st[1][0]>v)
			{
				fx=0;//打不过，换向
				if(lc==0)
				{//没有左边
					cout<<v<<' ';
					continue;
				}
				lim-=p[lc].lc-p[lc-1].lc;//减时间
				lc--;//移动到左边
				if(v<p[lc].st[1][0])
				{//两个怪都打不过，进入死循环
					cout<<v<<' ';
					continue;
				}
			}
			//此时已经移动到一个被打败的怪
			if(lim<0)
			{//超时
				cout<<v<<' ';
				continue;
			}
			v+=p[lc].st[1][0];//叠加攻击力
			ml=mr=lc;//初始化ml,mr
			//现在的lc被转换为了离散化下标，并确认情况合法
			
			while(lim>0)
			{
				ud l=0,r=lgmx;
				while(r-l>1)
				{//二分查找最大合适位置
					ud mid=(r+l)/2;
					if(ck(mid))
						l=mid;
					else
						r=mid;
				}
				//完成二分，此时的l即为移动的终点
				if(l==0&&!ck(l))
				{//此时已经无法移动，换向
					if(fx?(lc==n-1):(lc==0))
					{//即将超出边界
						break;
					}
					if(getlc(lc+(fx?1:-1))>lim)
					{//时限不够
						break;
					}
					if(et)
					{//已经连续两次无法移动，说明进入死循环
						break;
					}
					et=1;
//					lim-=(fx?2:-2)*(p[lc+(fx?1:-1)].lc-p[lc].lc);//先到打不过的地方再回来
					lim-=2*getlc(lc+(fx?1:-1));
					fx^=1;//换向
//					lim-=(fx?1:-1)*(p[fx?mr:ml].lc-p[lc].lc);//到最远的打过的地方
					lim-=getlc(fx?mr:ml);
					lc=fx?mr:ml;//移动坐标
					continue;
				}
				else
					et=0;//可以移动，清空计数
				mv(l);
			}
			cout<<v<<' ';
		}
		cout<<'\n';
	}
}