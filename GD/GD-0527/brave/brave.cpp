#include<bits/stdc++.h>
typedef long long llong;
using std::cin;
using std::cout;
using std::cerr;
using std::map;
using std::set;
using std::min;
using std::max;
using std::swap;
using std::sort;
using std::lower_bound;
using std::upper_bound;

struct SegmentTree{
	#define ls i << 1
	#define rs i << 1 | 1
	struct NodeT{
		int l,r;
		llong mn,add;
	}node[2000005];
	inline void push_tag(int i,llong add){
		node[i].add += add;
		node[i].mn += add;
		return;
	}
	inline void push_up(int i){
		node[i].mn = min(node[ls].mn,node[rs].mn);
	}
	inline void push_down(int i){
		llong &add = node[i].add;
		push_tag(ls,add);
		push_tag(rs,add);
		add = 0;
		return;
	}
	void build(int i,llong *a,int l,int r){
		node[i].l = l;
		node[i].r = r;
		node[i].add = 0;
		if(l == r){
			node[i].mn = a[l];
			return;
		}
		int mid = (l + r) >> 1;
		build(ls,a,l,mid);
		build(rs,a,mid + 1,r);
		push_up(i);
		return;
	}
	void modify(int i,int l,int r,int k){
		if(node[i].l > r || node[i].r < l){
			return;
		}
		if(node[i].l >= l && node[i].r <= r){
			push_tag(i,k);
			return;
		}
		push_down(i);
		modify(ls,l,r,k);
		modify(rs,l,r,k);
		push_up(i);
		return;
	}
	int rquery(int i,int l,int r,llong k){//找到[l,r]内最左边比k大的元素 
		if(node[i].l > r || node[i].r < l || node[i].mn <= k){//无法做出贡献 
			return 0;
		}
		if(l == r){
			if(node[i].mn <= k){
				return 0;
			}
			else{
				return l;
			}
		}
		int lpos = rquery(ls,l,r,k);
		if(lpos != 0){
			return lpos;
		}
		return rquery(rs,l,r,k);
	}
	inline int rquery(int l,int r,llong k){
		return rquery(1,l,r,k);
	}
	int lquery(int i,int l,int r,llong k){//找到[l,r]内最右边比k大的元素 
		if(node[i].l > r || node[i].r < l || node[i].mn <= k){//无法做出贡献 
			return 0;
		}
		if(l == r){
			if(node[i].mn <= k){
				return 0;
			}
			else{
				return l;
			}
		}
		int rpos = lquery(rs,l,r,k);
		if(rpos != 0){
			return rpos;
		}
		return lquery(ls,l,r,k);
	}
	inline int lquery(int l,int r,llong k){
		return lquery(1,l,r,k);
	}
	#undef ls
	#undef rs
};
struct Monster{
	llong a,x;
	bool operator < (const Monster &m) const{
		return x < m.x;
	}
};
struct Query{
	llong b,y,r,i,ans;
	bool operator < (const Query &q) const{
		return y < q.y;
	}
}qry[500005];

int n,q;
llong b,y,timer,sum[500005];
Monster m[500005];

bool qrycmp(const Query &q1,const Query &q2){
	return q1.i < q2.i;
}

namespace s1{
	inline llong solve(){
		int pos = lower_bound(m + 1,m + 1 + n,Monster{b,y}) - m,l = pos - 1,r = pos;
		bool mark = true,last_losing = false;
		while(timer > 0){
			if(mark){
				if(timer >= m[r].x - y){//时间够，找下一个 
					timer -= (m[r].x - y);
					y = m[r].x;
					if(m[r].a <= b){//打得赢，吃掉 
						b += m[r].a;
						r += 1;
						last_losing = false;
					}
					else{//打不赢，回头 
						mark = false;
						if(last_losing){
							break;
						}
						last_losing = true;
					}
				}
				else{//时间不够，结束 
					break;
				}
			}
			else{
				if(timer >= y - m[l].x){//时间够，找下一个 
					timer -= (y - m[l].x);
					y = m[l].x;
					if(m[l].a <= b){//打得赢，吃掉 
						b += m[l].a;
						l -= 1;
						last_losing = false;
					}
					else{//打不赢，回头 
						mark = true;
						if(last_losing){
							break;
						}
						last_losing = true;
					}
				}
				else{//时间不够，结束 
					break;
				}
			}
		}
		return b;
	}
}
namespace s2{
	SegmentTree sgt;
	llong c[500005];
	inline void init(){
		memset(c,0,sizeof(c));
		for(int i = 1;i <= n;i += 1){
			c[i] = 1ll * m[i].a - sum[i - 1];
		}
		sgt.build(1,c,0,n + 1);
		return;
	}
	inline int solve(){
		int rside = upper_bound(m + 1,m + 1 + n,Monster{0,timer + y}) - m - 1;
		int pos = sgt.rquery(0,rside,b) - 1;
		return sum[pos] + b;
	}
}
namespace s3{
	SegmentTree lsgt,rsgt;
	llong c1[500005],c2[500005],cnt1,cnt2;
	inline llong solve(){
		cnt1 = 0;
		cnt2 = 0;
		memset(c1,0,sizeof(c1));
		memset(c2,0,sizeof(c2));
		int pos = lower_bound(m + 1,m + 1 + n,Monster{b,y}) - m,l = pos - 1,r = pos;
		bool mark = true,last_losing = false;
		for(int i = r + 1;i <= n;i += 1){
			c2[i] = m[i].a - sum[i - 1] + sum[r - 1];
		}
		for(int i = l - 1;i >= 1;i -= 1){
			c1[i] = m[i].a - sum[l] + sum[i];
		}
		c1[l] = m[l].a;
		c2[r] = m[r].a;
		lsgt.build(1,c1,0,n + 1);
		rsgt.build(1,c2,0,n + 1);
		while(timer > 0){
			if(mark){
				int rside = upper_bound(m + 1,m + 1 + n,Monster{0,timer + y}) - m - 1;//能跑到的最远的地方 
				if(rside < r){//时间不够了 
					break;
				}
				int dtm = rsgt.rquery(r,rside,cnt1 + b) - 1;
				if(dtm == -1){//找不到更大的，怪兽全部杀完了 
					dtm = rside;//能跑到哪就能打到哪 
				}
				if(dtm < r){//全都打不赢
					if(last_losing){//对面也全都打不赢 
						break;
					}
					last_losing = true;
				}
				last_losing = false;
				timer -= m[dtm].x - y;
				cnt2 += sum[dtm] - sum[r - 1];
				mark = false;
				r = dtm + 1;
			}
			else{
				int lside = lower_bound(m + 1,m + 1 + n,Monster{0,y - timer}) - m;
				if(lside > r){
					break;
				}
				int dtm = lsgt.lquery(lside,l,cnt2 + b) + 1;
				if(dtm == -1){
					dtm = lside;
				}
				if(dtm > l){
					if(last_losing){
						break;
					}
					last_losing = true;
				}
				last_losing = false;
				timer -= y - m[dtm].x;
				cnt1 += sum[l] - sum[dtm - 1];
				mark = true;
				l = dtm - 1;
			}
		} 
		return cnt1 + cnt2 + b;
	}
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	std::ios::sync_with_stdio(0);
	cin.tie(0);
	int task_,_;
	cin>>task_>>_;
	while(_--){
		cin>>n>>q;
		for(int i = 1;i <= n;i += 1){
			cin>>m[i].a;
		}
		for(int i = 1;i <= n;i += 1){
			cin>>m[i].x;
		}
		m[0].x = 0xc0c0c0c0c0c0c0c0;
		m[n + 1].x = 0x3f3f3f3f3f3f3f3f;
		sort(m + 1,m + 1 + n);
		for(int i = 1;i <= n;i += 1){
			sum[i] = sum[i - 1] + m[i].a;//怪兽战力的前缀和 
		}
		s2::init();
		for(int i = 1;i <= q;i += 1){
			cin>>b>>y>>timer;
			qry[i] = Query{b,y,timer,i,0};
		}
		sort(qry + 1,qry + 1 + q);
		for(int i = 1;i <= q;i += 1){
			b = qry[i].b,y = qry[i].y,timer = qry[i].r;
			if(n <= 2000){
				qry[i].ans = s1::solve();
			}
			else if(15 <= task_ && task_ <= 17){
				qry[i].ans = s2::solve();
			}
			else{
				qry[i].ans = s3::solve();
			}
		}
		sort(qry + 1,qry + 1 + q,qrycmp);
		for(int i = 1;i <= n;i += 1){
			cout<<qry[i].ans;
			if(i != q){
				cout<<' ';
			}
		}
		cout<<'\n';
	}
	return 0;
}
