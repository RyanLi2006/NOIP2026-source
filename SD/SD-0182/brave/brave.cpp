//发现他的折返次数应该是log级别的，考虑碰壁的点a1,a2,a3,a4，则必然有a4>a1+a2,因为如果这四个点互不相同，那么到a4的时候一定已经吃掉了a1和a2, 所以折返次数应该是2logn或者3logn之类的，反正应该也不用显式去计算这个东西
//首先可以线段树+二分做到logn^3，考虑改成线段树上二分，我觉得应该比较好改
//线段树节点维护区间内的时间和，正着全部通过需要的最小初始伤害，和反着的
//线段树二分感觉不是很可做，可以改成分块，维护每两个块之间的lnd,rnd,sum,sumtm，和每个块的所有前缀和后缀的这个东西，预处理应该是O（n），然后二分可以O(1)check 
//11:18 及时止损，改写3log 
#include<bits/stdc++.h>
using namespace std;
const int N = 5e5+5;
using i64 = long long;
int c,t,n,q;
i64 sum[N<<2],lnd[N<<2],rnd[N<<2],sumtm[N<<2],a[N],x[N];
struct node{
	i64 sum,lnd,rnd,sumtm;
};
void build(int rt,int l,int r){
	if(l == r){
		sum[rt] = lnd[rt] = rnd[rt] = a[l];
		sumtm[rt] = 0;
		return;
	}
	int mid = (l+r)>>1;
	build(rt<<1,l,mid);build(rt<<1|1,mid+1,r);
	if(lnd[rt<<1] + sum[rt<<1] >= lnd[rt<<1|1]) lnd[rt] = lnd[rt<<1];
	else lnd[rt] = lnd[rt<<1|1] - sum[rt<<1];
	if(rnd[rt<<1|1] + sum[rt<<1|1] >= rnd[rt<<1]) rnd[rt] = rnd[rt<<1|1];
	else rnd[rt] = rnd[rt<<1] - sum[rt<<1|1];
	sum[rt] = sum[rt<<1] + sum[rt<<1|1];
	sumtm[rt] = sumtm[rt<<1] + sumtm[rt<<1|1] + x[mid+1] - x[mid];
}
node qry(int rt,int l,int r,int ql,int qr){
	if(ql>qr){
		cerr<<"difjdfijdifjdiffjifdjifdifj";
		return {0,0,0,0};
	}
	if(ql <= l&&qr >= r) return{sum[rt],lnd[rt],rnd[rt],sumtm[rt]};
	int mid = (l+r)>>1;
	if(ql <= mid && qr > mid){
		node ndl = qry(rt<<1,l,mid,ql,qr) , ndr = qry(rt<<1|1,mid+1,r,ql,qr),nd;
		if(ndl.lnd + ndl.sum >= ndr.lnd) nd.lnd = ndl.lnd;
		else nd.lnd = ndr.lnd - ndl.sum;
		if(ndr.rnd + ndr.sum >= ndl.rnd) nd.rnd = ndr.rnd;
		else nd.rnd = ndl.rnd - ndr.sum;
		nd.sum = ndl.sum + ndr.sum;
		nd.sumtm = ndl.sumtm + ndr.sumtm + x[mid+1] - x[mid];
		return nd;
	}
	else if(ql <= mid) return qry(rt<<1,l,mid,ql,qr);
	else return qry(rt<<1|1,mid+1,r,ql,qr);
}
void solve(){
	cin>>n>>q;
	for(int i = 1;i<=n;i++) cin>>a[i];
	for(int i = 1;i<=n;i++) cin>>x[i];
	build(1,1,n);
	for(i64 i = 1,b,y,r;i<=q;i++){
		cin>>b>>y>>r;
		int p = lower_bound(x+1,x+n+1,y) - x;
		r -= x[p] - y;
		if(r < 0){
			cout<<b<<" ";
			continue;
		}
		int nl = p-1 , nr = p , fx = 1;
		bool get = 0;
		while(1){
			if(r<0 || (nl < 1&&fx == 0) || (nr > n && fx == 1)) break;
			if(fx == 1){
				int ql = nr , qr = n ,ans = 0;
				while(ql<=qr){
					int mid = (ql+qr)>>1;
					auto nd = qry(1,1,n,nr,mid);
					if(nd.lnd <= b&&nd.sumtm <= r) ql = mid + 1 , ans = mid;
					else qr = mid - 1;
				}
				if(!ans&&get) break;
				else if(!ans){
					r -= x[nr] - x[nl];
					fx = 0;
					get = 1;
					continue;
				}
				auto nd = qry(1,1,n,nr,ans);
				b += nd.sum;r -= nd.sumtm;
				nr = ans + 1;
				if(nr > n) break;
				r -= x[nr] - x[nl];
				fx = 0;
			}else{
				int ql = 1 , qr = nl , ans = 0;
				while(ql <= qr){
					int mid = (ql+qr)>>1;
					auto nd = qry(1,1,n,mid,nl);
					if(nd.rnd <= b && nd.sumtm <= r) qr = mid - 1 ,ans = mid;
					else ql = mid + 1;
					
				}
				if(!ans) break;
				auto nd = qry(1,1,n,ans,nl);
				b += nd.sum; r -= nd.sumtm;
				nl = ans - 1;
				if(nl < 1) break;
				r -= x[nr] - x[nl];
				fx = 1;
			}
		}
		cout<<b<<" ";
	}
	cout<<"\n";
}
int main(){
	ios::sync_with_stdio(0);cin.tie(0);
	freopen("brave.in","r",stdin);freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
// 10:20 写完预处理
// 10:40 改成in[B][B][B]表示块内每个区间的答案
// 11:18 发现爆空间了，请输入文本 
//AFOAFOAFOAFOAFO
//12:09不是为啥大样例WA了啊，下辈子不会再学OI了 ，再见 
//我的OI生涯简直就是一坨 啊，我要开始狂打最低档暴力了 
//不管怎么说，OI也确实 给我带来了很多吧，让我认识了一群和我一样爱吃石的人，可能也间接导致我和我npy现在能在一起，我已释怀，和自己大芬的一生和解了
//省选绝对不会打了，明年大概率也不会打了，就这样吧
//啥暴力都不会打，没救了，不知道会不会有人做迷行赏啊，我应该不会做了，还有20分钟结束，应该打不了什么暴力了，开摆开摆 
//感觉应该是100+[0,68]，滚木滚木 
//这里本来想默写《白鸟过河滩》的，但是忘词了，然后想默写《人是猫》，但是貌似太欢快了，不符合我现在的心情 
