#include <bits\stdc++.h>
using namespace std;
#define int long long
const int maxn = 5e5+5;
int a[maxn];
struct segment_tree{
	int tree[maxn * 4],tag[maxn * 4];
	void build(int o,int l,int r){
		if(l == r){
			tree[o] = a[l];
			tag[o] = 0;
			return ;
		}
		int mid = (l + r) >> 1;
		int ls = o << 1,rs = (o << 1) + 1;
		build(ls,l,mid);
		build(rs,mid+1,r);
		tree[o] = tree[ls] + tree[rs];
		tag[o] = 0;
	}
	void pushdown(int o,int l,int r){
		if(tag[o] == 0) return ;
		int mid = (l + r) >> 1;
		int ls = o << 1,rs = (o << 1);
		tree[ls] = 0;
		tag[ls] += tag[o];
		tree[ls] = 0;
		tag[rs] += tag[o];
		tag[o] = 0;
	}
	void update(int o,int l,int r,int a,int b){
		if(l >= a && r <= b){
			tag[o] = 1;
			tree[o] = 0;
			return ;
		}
		pushdown(o,l,r);
		int mid = (l + r) >> 1;
		int ls = o << 1,rs = (o << 1) + 1;
		if(mid >= a) update(ls,l,mid,a,b);
		if(mid < b) update(rs,mid+1,r,a,b);
		tree[o] = tree[ls] + tree[rs];
	}
	long long query(int o,int l,int r,int a,int b){
		if(l >= a && r <= b) return tree[o];
		pushdown(o,l,r);
		int mid = (l + r) >> 1;
		int ls = o << 1,rs = (o << 1) + 1;
		int left = 0,right = 0;
		if(mid >= a) left = query(ls,l,mid,a,b);
		if(mid < b) right = query(rs,mid+1,r,a,b);
		return left + right;
	}
}st;
int c,t,n,q,x[maxn],b,y,ti;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld %lld",&c,&t);
	while(t--){
		scanf("%lld %lld",&n,&q);
		for(int i = 1;i <= n;i++) scanf("%lld",&a[i]);
		for(int i = 1;i <= n;i++) scanf("%lld",&x[i]);
		st.build(1,1,n);
		for(int i = 1;i <= q;i++){
			scanf("%lld %lld %lld",&b,&y,&ti);
			int l = 1,r = n,s = 0;
			while(l <= r){
				int mid = (l + r) >> 1;
				if(x[mid] >= y) r = mid - 1,s = mid;
				else l = mid + 1;
			}
//			printf("OMG: %lld %lld\n",x[s],y);
			if(x[s] - y > ti){
				printf("%lld ",b);
				continue;
			}
			int tt = 1;
			bool flag = 0,fl = 0;
			for(int j = s;j >= 1 && j <= n;){
				bool chkpA = 0,chkpB = 0;
				if(ti < abs(y - x[j]) || ti <= 0){
					printf("%lld ",b);
					fl = 1;
					break;
				}
				int pos = j;
				l = j,r = n;
				while(l <= r){
					int mid = (l + r) >> 1;
					int ff = st.query(1,1,n,mid,mid);
					if(ff <= b && ti >= abs(x[mid] - y)){
						l = mid + 1,pos = mid;
						if(ff != 0) chkpA = 1;
					}
					else r = mid - 1;
				}
				b += st.query(1,1,n,j,pos);
				st.update(1,1,n,j,pos);
//				if(abs(x[pos] - y) > ti) printf("Reverse\n");
				ti -= abs(x[pos] - y);
				if(ti <= 0){
					printf("%lld ",b);
					fl = 1;
					break;
				}
				if(pos <= 1 || pos >= n) break;
				j = pos;
				y = x[pos];
				l = 1,r = j;
				while(l <= r){
					int mid = (l + r) >> 1;
					int ff = st.query(1,1,n,mid,mid);
					if(ff <= b && ti >= abs(x[mid] - y)){
						l = mid + 1,pos = mid;
						if(ff != 0) chkpB = 1;
					}
					else r = mid - 1;
				}
				b += st.query(1,1,n,pos,j);
				st.update(1,1,n,pos,j);
				if(pos <= 1 || pos >= n) break;
//				if(abs(x[pos] - y) > ti) printf("Reverse\n");
				if(chkpA == 0 && chkpB == 0){
					printf("%lld ",b);
					fl = 1;
					break;
				} 
				ti -= abs(x[pos] - y);
				j = pos;
				y = x[pos];
			}
			if(!fl) printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}
