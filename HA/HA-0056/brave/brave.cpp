#include<bits/stdc++.h>
#define us unsigned
#define int long long
#define in :
using namespace std;
template<typename T>
inline void read(T& a) {
	cin>>a;
	return void();
}
template<typename T,typename... Args>
inline void read(T& a,Args&... args) {
	read(a);
	read(args...);
	return void();
}
template<typename T>
inline void print(T a) {
	cout<<a;
	return void();
}
template<typename T,typename... Args>
inline void print(T a,Args... args) {
	print(a);
	print(args...);
	return void();
}
const int N = 5e5;
int c,t;
int n,q;
int a[N+10];
int x[N+10];
struct Node {
	int left;
	int right;
	int sum;
	int l_r_min_begin;
	int r_l_min_begin;
};
Node node[N*8+10];
inline void build(int now,int l,int r) noexcept {
	node[now].left=l;
	node[now].right=r;
	if(l==r) {
		node[now].sum=a[l];
		node[now].l_r_min_begin = a[l];
		node[now].r_l_min_begin = a[l];
		return void();
	}
	int mid = (l+r)>>1;
	build(now*2,l,mid);
	build(now*2+1,mid+1,r);
	node[now].l_r_min_begin = max(node[now*2].l_r_min_begin,node[now*2+1].l_r_min_begin-node[now*2].sum);
	node[now].r_l_min_begin = max(node[now*2+1].r_l_min_begin,node[now*2].r_l_min_begin-node[now*2+1].sum);
	node[now].sum=node[now*2].sum+node[now*2+1].sum;
	return void();
}
using ms = pair<int,int>;//min_begin,sum
inline ms ask_l_r(int now,int left,int right) noexcept {
	if(left<=node[now].left&&node[now].right<=right) {
		return {node[now].l_r_min_begin,node[now].sum};
	}
	const int mid = (node[now].left+node[now].right)>>1;
	ms ans_left= {0,0};
	ms ans_right= {0,0};
	int ans=0;
	if(left<=mid) {
		ans_left=ask_l_r(now*2,left,right);
	}
	if(right>mid) {
		ans_right=ask_l_r(now*2+1,left,right);
	}
	ans=max(ans_left.first,ans_right.first-ans_left.second);
	return {ans,ans_left.second+ans_right.second};
}
inline ms ask_r_l(int now,int left,int right)noexcept {
	if(left<=node[now].left&&node[now].right<=right) {
		return {node[now].r_l_min_begin,node[now].sum};
	}
	const int mid = (node[now].left+node[now].right)>>1;
	ms ans_left= {0,0};
	ms ans_right= {0,0};
	int ans=0;
	if(left<=mid) {
		ans_left=ask_r_l(now*2,left,right);
	}
	if(right>mid) {
		ans_right=ask_r_l(now*2+1,left,right);
	}
	ans=max(ans_right.first,ans_left.first-ans_right.second);
	return {ans,ans_left.second+ans_right.second};
}
int b,y,r,l,now,fx;
//fx==1向右,fx==0向左
inline bool check(bool fx) noexcept {
	if(t<0) {
		return true;
	}
	if(r==n+1&&(fx==1||l==0||a[l]>b)) {
		return true;
	}
	if(l==0&&(a[r]>b||fx==0)) {
		return true;
	}
	if(a[l]>b&&a[r]>b) {
		return true;
	}
	return false;
}
int sum[N+10];
inline void dfs(bool fx)noexcept {
	if(check(fx)) {
		return void();
	}
	if(fx) {
		//从左向右
		int right=n+1;
		t-=x[r]-x[now];
		if(t<0) {
			return void();
		}
		while(r<right) {
			now=r;
			const int mid = (r+right)>>1;
			ms ans = ask_l_r(1,now,mid);
			if(ans.first<=b) {
				if(x[mid]-x[now]<t) {
					r=mid+1;
					t-=x[r]-x[now];
					now=r;
					b+=ans.second;
				} else if(x[mid]-x[now]==t) {
					r=n+1;
					t=-1;
					b+=ans.second;
					return void();
				} else {
					int end = lower_bound(x+now,x+mid+1,x[now]+t)-x;
					if(x[end]==x[now]+t) {
						end++;
					}
					b+=sum[end-1]-sum[now-1];
					r=n+1;
					t=-1;
					return void();
				}
			} else {
				right=mid;
			}
		}
		if(check(fx)) {
			return void();
		}
		dfs(0);
		//如果需要转向,那么right和r是重合的,位置是正确的,b也是正确的
	} else {
		int left=0;
		t-=x[now]-x[l];
		now=l;
		if(t<0) {
			return void();
		}
		bool flag=false;
		while(left<l) {
			now=l;
			const int mid = (left+l)>>1;
			ms ans=ask_r_l(1,mid,now);
			if(ans.first<=b) {
				if(x[now]-x[mid]<t) {
					l=mid-1;
					t-=x[now]-x[l];
					now=l;
					b+=ans.second;
				} else if(x[now]-x[mid]==t) {
					l=0;
					t=-1;
					b+=ans.second;
					return void();
				} else {
					int begin = lower_bound(x+mid,x+now+1,x[now]-t)-x;
					b+=sum[now]-sum[begin-1];
					l=0;
					t=-1;
					return void();
				}
			} else {
				left=mid;
			}
		}
		if(check(fx)) {
			return void();
		}
		dfs(1);
	}
	return void();
}
inline void bl() noexcept {
	while(true) {
		if(a[l]>b&&a[r]>b) {
			return void();
		}
		if(fx) {
			t-=x[r]-x[now];
			now=r;
			if(r==n+1||t<0) {
				return void();
			}
			if(a[now]<=b) {
				b+=a[now];
				r++;
			} else {
				fx=0;
			}
		} else {
			t-=x[now]-x[l];
			now=l;
			if(l==0||t<0) {
				return void();
			}
			if(a[now]<=b) {
				b+=a[now];
				l--;
			} else {
				fx=1;
			}
		}
	}
	return void();
}
inline void study() noexcept {
	read(b,y,t);
	fx=1;
	r=upper_bound(x+1,x+n+1,y)-x;
	l=r-1;
	t-=x[r]-y;
	if(t<0) {
		print(b,' ');
		return void();
	}
	now=r;
	if(n>2000) {
		dfs(1);
	}
	bl();
	print(b,' ');
	return void();
}
inline void work() noexcept {
	read(n,q);
	for(us i=1; i<=n; i++) {
		read(a[i]);
		sum[i]=sum[i-1]+a[i];
	}
	a[n+1]=1e18;
	for(us i=1; i<=n; i++) {
		read(x[i]);
	}
	x[n+1]=1e10;
	x[0]=x[1];
	if(n>2000) {
		build(1,1,n);
	}
	while(q--) {
		study();
	}
	print('\n');
	return void();
}
signed main() noexcept {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	read(c,t);
	while(t--) {
		work();
//		cout.flush();
	}
	return 0;
}
/*
小模拟(并非,假了)
一列数
从中间开始(也可能在两边,没区别...吗?)
只有一个序列,1e5次询问,O(n*sqrt(n)),O(n*log(n))
首先我们有n^2模拟,36pts
然后特殊性质似乎十分好写,总共可以捞到4*17=68pts
对于N,Q<=1e4 n^2
对于性质B,最多打三十只怪,剩下一路平推
对于区间最大值,单调
对于性质C,变化的是时间和攻击力,但是起始点不变,记录时间和所需攻击力即可
对于性质D,变化的是攻击力和时间

O(n*sqrt(n))好像只有分块,不会写,跑
O(n*log(n))
线段树(思考
排序GG,排不了一点
问题是什么?
首先最大的问题是起始位置.
起始位置的变化是一切难做的前提
如果总时间不变好写吗?

需要的攻击力越大,剩下的不能打的越少,总共最少打log(1e9)≈21只怪,对于中间的直接无视即可
所以我们需要区间最大值和区间和
区间最大值并非区间攻击力的最大值,而是能够到达这里所需要的最大值(因为累加机制的存在)
所以每次询问的时候都需要动态查找验证
分析复杂度
首先建树nlogn
然后每个询问处理
begin

对于当前一个点,如果前面没有敌人了,结束
如果左右都比当前大,结束

否则能够继续
对于向前,可能是攻击力不够和时间不够
如果时间不够,找时间即可
如果攻击力不够,找到能到的最后一个点过去,然后	goto begin
同时,该方向机制保证了左区间和右区间一定是从某个点一直到结尾的,所以我只需要动态记录两个端点即可
但是有没有可能能一直反复横跳,从而使得我这个机制毁坏呢?
不可能,因为如果我回头一次一定代表着当我再次返回时攻击力至少要加倍
最多转头21次
那接下来就是看码力了
首先分析我需要的东西

首先是l表示左区间的右端点(包含),如果l≠0,则左边1~l还有怪,如果l是0代表左边已经没有了
r表示右区间的左端点(包含),如果r≠0,则右边r~n还有怪,如果r是n+1代表右边已经没有了

我需要区间查询,有一个类似活化能的东西,如果我起始比活化能高,我就可以到这里
对于二分出的终点,我需要到终点的总时间和最小的起始攻击力


*/