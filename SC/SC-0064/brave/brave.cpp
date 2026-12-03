#include<bits/stdc++.h>
#define int long long 
#define pb push_back
#define eb emplace_back
#define pii pair<int,int>
#define rep(i,a,b) for(int i=(a);i<=(b);i++)
#define Rep(i,a,b) for(int i=(a);i>=(b);i--)
#define endl '\n'
using namespace std;
const int N=5e5+10;

int n,m,a[N],x[N],sum[N];
struct node {
	int l,r;
	pii val;
#define ls u<<1
#define rs u<<1|1
#define val(u) (t[u].val)
}t[N<<2];
void push_up(int u) {
	val(u)=max(val(ls),val(rs));
	return ;
}
void build(int u,int l,int r) {
	t[u].l=l,t[u].r=r;
	if (l==r) {
		val(u)={a[l],l};
		return ;
	}
	int mid=l+r>>1;
	build(ls,l,mid),build(rs,mid+1,r);
	return push_up(u);
}
int queryr(int u,int p,int x) { // 找到 > p 的位置中，> x 的最靠左的点
	if (val(u).first<=x) return 2e9;
	if (t[u].l==t[u].r) return t[u].l;
	if (t[u].l>=p) {
		if (val(u).first<=x) return 2e9;
		if (val(ls).first>x) return queryr(ls,p,x);
		else return queryr(rs,p,x);
	}
	int mid=t[u].l+t[u].r>>1,res=2e9;
	if (p<=mid) res=queryr(ls,p,x);
	if (res==2e9) res=queryr(rs,p,x);
	return res;
}
int queryl(int u,int p,int x) { // 找到 < p 中，> x 的最靠右的值
	if (val(u).first<=x) return 0;
	if (t[u].l==t[u].r) return t[u].l;
	if (t[u].r<=p) {
		if (val(u).first<=x) return 0;
		if (val(rs).first>x) return queryl(rs,p,x);
		else return queryl(ls,p,x);
	}
	int mid=t[u].l+t[u].r>>1,res=0;
	if (p>mid) res=queryl(rs,p,x);
	if (res==0) res=queryl(ls,p,x);
	return res;
}
int itl,itr,res=0,r; // itl,itr 向左向右吃过的位置
inline pii calcr(int p,int now,int &val) { // 往右走，返回 {方向，位置} 
	int pos=queryr(1,now+1,val);
//	cout<<pos<<endl;
	if (pos==2e9) {
		pos=upper_bound(x+1,x+n+1,p+r)-x-1;
		if (pos>=itr) val+=sum[pos]-sum[itr];
		return {-1,pos};
	} else if (p+r<x[pos]) {
		pos=upper_bound(x+1,x+n+1,p+r)-x-1;
		if (pos>=itr) val+=sum[pos]-sum[itr];
		return {-1,pos};
	} else {
//		cout<<val<<" "<<pos<<" "<<itr<<" "<<sum[pos-1]-sum[itr]<<endl;
		val+=sum[pos-1]-sum[itr];
		itr=pos-1;
		if (val>=a[pos]) {
//			cout<<114514<<endl;
			r-=x[itr]-p;
			return {0,itr};
		} else {
//			cout<<val<<endl;
//			cout<<114514<<endl;
			r-=x[pos]-p;
			return {1,pos};
		}
	}
}
inline pii calcl(int p,int now,int &val) { // 往左走，返回 {方向，位置}
	int pos=queryl(1,now-1,val);
//	cout<<pos<<endl;
	if (pos==0) {
		pos=lower_bound(x+1,x+n+1,p-r)-x;
		if (itl>=pos) val+=sum[itl-1]-sum[pos-1];
		return {-1,pos};
	} else if (p-r>x[pos]) {
//		cout<<114514<<endl;
		pos=lower_bound(x+1,x+n+1,p-r)-x;
		if (itl>=pos) val+=sum[itl-1]-sum[pos-1];
		return {-1,pos};
	} else {
		val+=sum[itl-1]-sum[pos];
		itl=pos+1;
		if (val>=a[pos]) {
			r-=p-x[itl];
			return {1,itl};
		} else {
			r-=p-x[pos];
			return {0,pos};
		}
	}
}
void solve() {
	cin>>n>>m;
	rep(i,1,n) cin>>a[i],sum[i]=sum[i-1]+a[i];
	rep(i,1,n) cin>>x[i];
	build(1,1,n);
	while (m--) {
		int p,val;cin>>val>>p>>r;
		if (p<x[1] and val<a[1]) {
			if (!m) cout<<val<<endl;
			else cout<<val<<" ";
			continue;
		}
		if (p>x[n]) {
			if (!m) cout<<val<<endl;
			else cout<<val<<" ";
			continue;
		}
		int now=lower_bound(x+1,x+n+1,p)-x-1;
		int Op=0;
		itl=now+1,itr=now;
		int cnt=0;
//		cout<<now<<endl;
		while (1) {
			if (!r) break;
			if (!Op) {
				auto [op,pos]=calcr(p,now,val);
				if (op==Op) cnt=0;
				else cnt++;
				now=pos,p=x[pos],Op=op;
				if (op==-1) break;
			} else {
//				if (p<=x[1]) break; 
				auto [op,pos]=calcl(p,now,val);
				if (op==Op) cnt=0;
				else cnt++;
				now=pos,p=x[pos],Op=op;
				if (op==-1) break;
			}
			if (cnt>5) break;
		}
		if (!m) cout<<val<<endl;
		else cout<<val<<" ";
	}
	return ;
}
signed main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int c,_;cin>>c>>_;
	while (_--) solve();
	return 0;
}
/*
0 1
6 1
2 30 2 30 1 1
-6 -4 -2 0 2 4
25 -3 3
考虑勇者是怎么动的？
大概是单调栈一样动
哦等等！每次吃掉之后 w 必定倍增！！！
也就是说至多 log 次就会变成 INF 否则来回碰壁
直接线段树二分加速模拟即可对吧
log^2 1s 是不是有点紧了
考虑有没有更好的做法
应该只有最后一个点有点卡常写了再说
哎我说的不对
哎我说得对
仔细想一下，如果碰到了一个杀不死的
那么回来的时候要是还是杀不死，就结束了
否则，他的值域肯定倍增了，所以势能肯定是对的
考虑一下算法流程
二分第一个 > 当前数的位置
如果吃掉那一段后还是不行，就转向，否则，继续吃
这样的话，每二分一次，要么转向，要么倍增
转向后二分一次，要么转向，要么倍增
回来了要么吃掉，要么死循环
对的。

0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
4 5 1000000000000000

0 1
6 1
8 2 8 1 1 1
-6 -4 -2 0 2 4
2 -7 1000

0 1
6 6
2 30 2 30 1 1
-6 -4 -2 0 2 4
25 -3 2
25 -3 3
25 -3 4
24 -3 1000
25 -3 1000
26 -3 1000

28 29 29 28 29 30
27 25 25 26 27 28
28 28 28 27 28 29

0 1
6 1
2 30 2 30 1 1
-6 -4 -2 0 2 4
25 -3 4
*/