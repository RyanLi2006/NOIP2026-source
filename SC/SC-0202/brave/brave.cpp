/*
brave
1s 1024MB

给定数轴上 n 个点，每个点有权值 a_i，位置 x_i。

q 次询问从给定的点 y 开始，初始权值为 b，操作时间为 r，执行如下操作：

开始面向正方向，可以花费 1 的时间移动距离 1，到达一个点，如果权值比当前点权大可以点权合并并删除该点

否则修改方向，击杀怪物不耗费时间。

n,q\leq 5e5 保证所有 x,y 互不相同
*/
/*
首先 O(nq) 是及其简单的。

不过点权合并这个东西，操作量级理应是 O(\log) 级别的，可惜不能排序，但是貌似也是相同复杂度

考虑现在从点 y 出发以 b 能吃到的最远位置是 c，每碰到一个当前不能吃的下次能吃就至少倍增，所以扩展次数有 \log V 的上界

才注意到怎么有 3 道 25 个点的题，有点不合常理了。

现在变成查询前缀最后一个大于 S 的位置，这个直接主席树就行了吧，

O(q\log n\log V)，感觉巨卡常，好神秘啊

无所谓了至少有 88 分拿
*/
#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=1e18;
const int N=5e5+5;
int n,q,li[N],li_cnt;
int x[N],a[N],b[N],pre[N];
struct seg{
	int ls[N<<5],rs[N<<5],dmax[N<<5];
	int root[N],tot;
	inline void biuld(int l,int r,int &p){
		p=++tot;
		if(l==r)return ;
		int mid=(l+r)>>1;
		biuld(l,mid,ls[p]);
		biuld(mid+1,r,rs[p]);
	}
	inline void init(){
		for(int i=1;i<=tot;i++)dmax[i]=-inf;
		for(int i=1;i<=n;i++)root[i]=0;
		tot=0;
	}
	inline void New(int &p){
		++tot;
		ls[tot]=ls[p];
		rs[tot]=rs[p];
		dmax[tot]=dmax[p];
		p=tot;
	}
	inline void insert(int l,int r,int x,int v,int &p){
		New(p);dmax[p]=max(dmax[p],v);
		if(l==r)return ;
		int mid=(l+r)>>1;
		if(x<=mid)insert(l,mid,x,v,ls[p]);
		else insert(mid+1,r,x,v,rs[p]);
	}
	inline int ask(int l,int r,int ql,int qr,int p){
		if(l>=ql&&r<=qr)return dmax[p];
		else if(r<ql||l>qr)return -inf;
		else return max(ask(l,(l+r)>>1,ql,qr,ls[p]),ask(((l+r)>>1)+1,r,ql,qr,rs[p]));
	}
}Pre,Las;
inline void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i],pre[i]=pre[i-1]+a[i],li[i]=a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	sort(li+1,li+n+1);
	li_cnt=unique(li+1,li+n+1)-(li+1);
	li[++li_cnt]=inf;
	for(int i=1;i<=n;i++)b[i]=lower_bound(li+1,li+li_cnt+1,a[i])-li;
	Pre.init();
	Las.init();
	Pre.biuld(1,li_cnt,Pre.root[0]);
	for(int i=1;i<=n;i++){
		Pre.root[i]=Pre.root[i-1];
		Pre.insert(1,li_cnt,b[i],i,Pre.root[i]);
	}
	Las.biuld(1,li_cnt,Las.root[n+1]);
	for(int i=n;i>=1;i--){
		Las.root[i]=Las.root[i+1];
		Las.insert(1,li_cnt,b[i],-i,Las.root[i]);
	}
	for(int cas=1;cas<=q;cas++){
		int S,y,t;cin>>S>>y>>t;
		if(y>x[n]){
			cout<<S<<(cas==q?'\n':' ');
			continue ;
		}
		int r=lower_bound(x+1,x+n+1,y)-x,l=r-1,to=1;
		t-=abs(y-x[r]);
		int kep=0;
		while(1){
			if(!to&&l<=0)break;
			if(to&&r>n)break;
			if(kep>=2)break;
			if(t<0)break;
			if(!to){
				while(1){
					int fir=Pre.ask(1,li_cnt,upper_bound(li+1,li+li_cnt+1,S)-li,li_cnt,Pre.root[l]);
					if(l==fir){
						kep++;
						to^=1;
						t-=abs(x[l]-x[r]);
						break;
					}
					kep=0;
					int lim=x[l]-t<=x[1]?1:lower_bound(x+1,x+l+1,x[l]-t)-x;
					if(fir<1){
						S+=pre[l]-pre[lim-1];
						t=-1;
						break;
					}
					if(lim>fir){
						S+=pre[l]-pre[lim-1];
						t=-1;
						break;
					}
					else {
						t-=abs(x[fir]-x[l]);
						S+=pre[l]-pre[fir];
						l=fir;
					}
					if(S<a[l]){
						to^=1,t-=abs(x[l]-x[r]);
						break;
					}
					else S+=a[l],t-=abs(x[l]-x[l-1]),l--;
				}
			}
			else {
				while(1){
					int fir=-Las.ask(1,li_cnt,upper_bound(li+1,li+li_cnt+1,S)-li,li_cnt,Las.root[r]);
					if(r==fir){
						kep++;
						to^=1;
						t-=abs(x[l]-x[r]);
						break;
					}
					kep=0;
					int lim=x[r]+t>=x[n]?n:upper_bound(x+r,x+n+1,x[r]+t)-x-1;
					if(fir>n){
						S+=pre[lim]-pre[r-1];
						t=-1;
						break;
					}
					if(lim<fir){
						S+=pre[lim]-pre[r-1];
						t=-1;
						break;
					}
					else {
						t-=abs(x[fir]-x[r]);
						S+=pre[fir-1]-pre[r-1];
						r=fir;
					}
					if(S<a[r]){
						to^=1,t-=abs(x[l]-x[r]);
						break;
					}
					else S+=a[r],t-=abs(x[r]-x[r+1]),r++;
				}
			}
		}
		cout<<S<<(cas==q?'\n':' ');
	}
}
/*
0 1
5 1
11 4 15 2 6 
-19 -14 -2 17 19 
5 -15 26
*/
signed main (){
//	system("fc brave.out brave7.ans");
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	memset(Las.dmax,-0x3f,sizeof(Las.dmax));
	memset(Pre.dmax,-0x3f,sizeof(Pre.dmax));
	int cid,Case=1;cin>>cid>>Case;
	while(Case--)solve();
	return 0;
}