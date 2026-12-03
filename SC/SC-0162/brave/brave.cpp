/*
开场就肚子痛
事实证明农夫山泉有毒
*/
#include<bits/stdc++.h>

using namespace std;

#define int long long 
#define lson k<<1
#define rson k<<1|1
#define endl '\n'

const int N=5e5+15;
const int inf=1e18;

/*
依旧先来观察，假设我们每一次回头，都是有意义的
这个定义有意义表示回头后至少击败了一只怪兽
如果一次回头没有意义，那么直接结束
那么我们就容易做到 O(qn\log n)
其实是 O(qn) 的。
发现一个非常重要的事情哦，例如你现在在 [i-1,i] 之间，你发现一个问题，
如果你此时朝向为正方向，那么可以使你回头的端点只有 log V 个
具体而言就是 例如当你攻击力为 0 的时候你会在 x1 回头如果你没有回头，那么你此时就有 st+x1 的攻击，那么 x2>2*x1
如此一来我们就可以在 O(n\log V\log n) 的时间内 处理出这些会使你回头的点
然后我们就能够实现 O(1) 转移
所以说，也就是说，我只会回头 \log V 次
感觉可做多了
那么也就是说现在我要解决如何在 O(\log n) 内处理 我的下一个位置，感觉其实也不是那么简单
我重新胡一下
还是考虑预处理吧
固定一个端点 l 查回头点，令初始值为 0 我们考虑令 位置 i 的权值为 i-pre_{i-1}+pre_{l-1}
那么发现这个东西我们可以在移动端点及一个总体的偏移值，那么维护这个东西就可以做到 O(n\log n\log V) 了
这道题做完了，处理出这个就是 \log n \log V 一次查询，那么复杂度就是 O(n\log n\log V+q\log n\log V)
暴力也写了，到时候可以还可以拍一下，Let's go go go go
我去，是不是不用预处理呀，我直接放到线段树上，用线段树二分查就行了，对完了有没有
所以复杂度就直接是 O(q\log n \log V) 的。
哎，怎么这么慢 5e5 要 1.5s，这咋办，少爷机我求你了，放我过吧
*/

int read()
{
	char ch=getchar();
	int fl=1;
	int res=0;
	while(ch<'0'||ch>'9')
	{
		if(ch=='-') fl=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')
		res=res*10ll+ch-'0',ch=getchar();
	return res*fl;
}

int n,q;
int a[N],x[N];
unordered_map<int,bool> fl;
struct segment_tree
{
	int maxr;
	int maxl;
}t[N<<2];
int pre[N];

void push_up(int k)
{
	t[k].maxr=max(t[lson].maxr,t[rson].maxr);
	t[k].maxl=max(t[lson].maxl,t[rson].maxl);
}

void build(int k,int l,int r)
{
	if(l==r)
	{
		t[k].maxr=a[l]-pre[l-1];
		t[k].maxl=a[l]+pre[l];
		return;
	}
	int mid=(l+r)>>1;
	build(lson,l,mid);
	build(rson,mid+1,r);
	push_up(k);
}

int queryr(int k,int l,int r,int ln,int rn,int limit)// O(\log n)
{
	if(ln>rn) return -1;
	if(t[k].maxr<=limit) return -1;
	if(l==r)
	{
//		cerr<<t[k].maxr<<" "<<l<<endl;
		return l;
	}
	if(ln<=l&&r<=rn)
	{
		int mid=(l+r)>>1;
		if(t[lson].maxr>limit) return queryr(lson,l,mid,ln,rn,limit);
		else return queryr(rson,mid+1,r,ln,rn,limit);
	}
	int mid=(l+r)>>1;
	if(rn<=mid) return queryr(lson,l,mid,ln,rn,limit);
	else if(ln>mid) return queryr(rson,mid+1,r,ln,rn,limit);
	else 
	{
		int resl=queryr(lson,l,mid,ln,rn,limit);
		if(resl!=-1) return resl;
		return queryr(rson,mid+1,r,ln,rn,limit);
	}
}

int queryl(int k,int l,int r,int ln,int rn,int limit)
{
	if(ln>rn) return -1;
	if(t[k].maxl<=limit) return -1;
	if(l==r) return l;
	if(ln<=l&&r<=rn)
	{
		int mid=(l+r)>>1;
		if(t[rson].maxl>limit) return queryl(rson,mid+1,r,ln,rn,limit);
		else return queryl(lson,l,mid,ln,rn,limit);
	}
	int mid=(l+r)>>1;
	if(rn<=mid) return queryl(lson,l,mid,ln,rn,limit);
	else if(ln>mid) return queryl(rson,mid+1,r,ln,rn,limit);
	else 
	{
		int resr=queryl(rson,mid+1,r,ln,rn,limit);
		if(resr!=-1) return resr;
		return queryl(lson,l,mid,ln,rn,limit);
	}
}

void solve()
{
//	n=read(),q=read();
	cin>>n>>q;
//	for(int i=1;i<=n;i++) a[i]=read();
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i];
//	for(int i=1;i<=n;i++) x[i]=read();
	for(int i=1;i<=n;i++) cin>>x[i];
	build(1,1,n);
	while(q--)
	{
		fl.clear();
//		int w=read(),loc=read(),tim=read();
		int w,loc,tim;
		cin>>w>>loc>>tim;
		int r=upper_bound(x+1,x+n+1,loc)-x;
		int l=r-1;
		int opt=1;
		while(tim>0)
		{
			if((r==n+1&&opt==1)||(l==0&&opt==0)) break;
			if(opt==1)
			{
				int ne=queryr(1,1,n,r,n,w-pre[r-1]);
//				cerr<<"tor "<<loc<<" "<<ne<<" "<<w<<" "<<r<<" "<<w-pre[r-1]<<" "<<a[ne]-pre[ne-1]<<endl;
				if(ne==-1)
				{
					int pos=upper_bound(x+1,x+n+1,loc+tim)-x-1;
//					cerr<<r<<" "<<pos<<endl;
					if(pos>=r) w=w+pre[pos]-pre[r-1];
					break;
				}
				if(fl[ne]) break;
				fl[ne]=1;
				if(abs(x[ne]-loc)>tim)
				{
					int pos=upper_bound(x+1,x+n+1,loc+tim)-x-1;
					if(pos>=r) w=w+pre[pos]-pre[r-1];
					break;
				}
//				cerr<<"here"<<endl;
//				cerr<<pre[ne-1]-pre[r-1]<<endl;
				w=w+pre[ne-1]-pre[r-1];
//				cerr<<w<<endl;
				tim-=abs(x[ne]-loc);
				loc=x[ne];
				r=ne;
				opt^=1;
			}
			else 
			{
				int ne=queryl(1,1,n,1,l,w+pre[l]);
//				cerr<<"tol "<<loc<<" "<<ne<<" "<<w<<" "<<r<<" "<<w-pre[r-1]<<" "<<a[ne]-pre[ne-1]<<endl;
				if(ne==-1)
				{
					int pos=lower_bound(x+1,x+n+1,loc-tim)-x;
//					cerr<<pos<<endl;
					if(pos<=l) w=w+pre[l]-pre[pos-1];
					break;
				}
				if(fl[ne]) break;
				fl[ne]=1;
				if(abs(x[ne]-loc)>tim)
				{
//					cerr<<"here"<<endl;
					int pos=lower_bound(x+1,x+n+1,loc-tim)-x;
					if(pos<=l) w=w+pre[l]-pre[pos-1];
					break;
				}
				w=w+pre[l]-pre[ne];
				tim-=abs(x[ne]-loc);
				loc=x[ne];
				l=ne;
				opt^=1;
			}
		}
		cout<<w<<" ";
	}
	cout<<endl;
}

signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	int c=read(),T=read();
//	cout<<c<<" "<<T<<endl;
	int c,T;
	cin>>c>>T;
	while(T--)
		solve();
	return 0;
}