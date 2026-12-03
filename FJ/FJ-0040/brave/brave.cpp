#include<bits/stdc++.h>
#define int long long
#define mp make_pair
#define in insert
#define er erase
#define pu push
#define em empty
#define st first
#define nd second
#define lo lower_bound
#define up upper_bound
using namespace std;
struct problem{int h,b,y,r;}pro[500010];
int op,n;
int a[500010],pre[500010],erp[500010],x[500010];
priority_queue<pair<int,int>,vector<pair<int,int> >,greater<pair<int,int> > >ple;
priority_queue<pair<int,int> >pri;
set<int>le,ri;
auto l=le.begin(),r=ri.begin();
bool cmp1(problem a,problem b){return a.y<b.y;}
bool cmp2(problem a,problem b){return a.h<b.h;}
void add()
{
	while(!pri.em()&&pri.top().st+pre[op]>0)ri.in(pri.top().nd),pri.pop();
	if(ri.find(op)!=ri.end())ri.er(op);
	while(!ple.em()&&ple.top().st+erp[op+1]<=0)le.er(ple.top().nd),ple.pop();
	le.in(op);ple.pu(mp(a[op]-erp[op+1],op));
	op++;return;
}
void solver(int i,int zl,int zr,int qq,int dd);
void solvel(int i,int zl,int zr,int qq,int dd)
{
	bool qqq=1;
	if(l==le.begin())qqq=0;
	if(qqq)l--;
	if(!qqq||pro[i].y-x[*l]>pro[i].r)
	{
		int d=lo(x+1,x+n+1,pro[i].y-pro[i].r)-x;
		if(d<zl)pro[i].b+=erp[d]-erp[zl];
		return;
	}
	pro[i].b=pro[i].b+erp[*l+1]-erp[zl];
	pro[i].r=pro[i].r-(pro[i].y-x[*l]);
	pro[i].y=x[*l];
	zl=*l+1;
	if(pro[i].b>=a[*l])pro[i].b+=a[*l],solvel(i,zl-1,zr,0,0);
	else if(qq==1&&pro[i].b==dd)return;
	else l++,solver(i,zl,zr,1,pro[i].b);
	return;
}
void solver(int i,int zl,int zr,int qq,int dd)
{
	if(r==ri.end()||x[*r]-pro[i].y>pro[i].r)
	{
		int d=up(x+1,x+n+1,pro[i].y+pro[i].r)-x-1;
		if(d>zr)pro[i].b+=pre[d]-pre[zr];
		return;
	}
	pro[i].b=pro[i].b+pre[*r-1]-pre[zr];
	pro[i].r=pro[i].r-(x[*r]-pro[i].y);
	pro[i].y=x[*r];
	zr=*r-1;
	if(pro[i].b>=a[*r])pro[i].b+=a[*r],r++,solver(i,zl,zr+1,0,0);
	else if(qq==1&&pro[i].b==dd)return;
	else solvel(i,zl,zr,1,pro[i].b);
	return;
}
signed main()
{
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;cin>>c>>T;
	while(T--)
	{
		op=1;
		while(!ple.em())ple.pop();
		while(!pri.em())pri.pop();
		le.clear();ri.clear();
		int q;cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i],pre[i]=pre[i-1]+a[i];
		a[n+1]=0;
		for(int i=n;i>=1;i--)erp[i]=erp[i+1]+a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		for(int i=1;i<=q;i++)cin>>pro[i].b>>pro[i].y>>pro[i].r,pro[i].h=i;
		sort(pro+1,pro+q+1,cmp1);
		for(int i=1;i<=n;i++)
			if(a[i]>pre[i-1])ri.in(i);
			else pri.pu(mp(a[i]-pre[i-1],i));
		for(int i=1;i<=q;i++)
		{
			while(op<=n&&x[op]<pro[i].y)add();
			l=le.end();r=ri.begin();
			solver(i,op,op-1,0,0);
		}
		sort(pro+1,pro+q+1,cmp2);
		for(int i=1;i<=q;i++)cout<<pro[i].b<<' ';
		cout<<endl;
	}
	return 0;
}
