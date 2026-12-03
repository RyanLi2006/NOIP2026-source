#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 500005;
int C, T, n, q, a[N], pd[N], qd[N];
int read(){
//	int x;
//	cin >> x;
//	return x;
	int x = 0, f = 1;
	char c = getchar();
	while(!isdigit(c)){
		if(c=='-')f = -1;
		c = getchar();
	}
	while(isdigit(c)) x = x * 10 + c - '0', c = getchar();
	return x * f;
}
int pre[N], x[N];
int query(int l,int r){
	return pre[r] - pre[l-1];
}
int baolipd(int l,int r,int v){
	v += a[l-1];
	for(int i = l; i <= r; i ++){
		if(v < a[i])return i;
		else v += a[i];	
	}
	return r + 1;
}
int baoliqd(int l,int r,int v){
	v += a[l+1];
	for(int i = l; i >= r; i --){
		if(v < a[i])return i;
		else v+=a[i];
	}
	return l-1;
}
#define ls(p) (p<<1)
#define rs(p) (p<<1|1)
namespace sub1{
	int f[N<<2];
	void build(int i,int l,int r){
		if(l==r){
			f[i] = a[l] - pre[l-1];
			return ;
		}
		int mid = (l + r) >> 1;
		build(ls(i), l, mid);
		build(rs(i), mid+1, r);
		f[i] = max(f[ls(i)], f[rs(i)]);
	}
	int query(int i,int l,int r,int mx,int b){
//		cerr << "query(" << i << ", " << l << ", " << r << ", " << mx << ", " << b << ")\n"; 
		if(l==r){
			return l;
		}
		int mid = (l + r) >> 1;
		if(mx <= mid)return query(ls(i), l, mid, mx, b);
		else{
			if(f[ls(i)]>b){
				return query(ls(i), l, mid, mx, b);
			}
			else{
				return query(rs(i), mid+1, r, mx, b);
			}
		}
	}
	int query1(int i,int l,int r,int mx){
		if(r<=mx){
			return f[i];
		}
		int mid = (l  + r) >> 1;
		if(mx <= mid) return query1(ls(i), l, mid, mx);
		else return max(f[ls(i)], query1(rs(i), mid+1, r, mx));
	}
	void man(){
		build(1,1,n);
		while(q--){
			int b = read(), y = read(), r = read();
			int wz = upper_bound(x+1,x+n+1,y+r)-x-1;//最远可以到哪
			if(wz==0){
				printf("%lld ", b);
			} 
			else{
				int val = query1(1,1,n,wz+1);
//				cerr << val << endl;
				int wz1 = (val>b?query(1,1,n,wz+1,b)-1:n);
				wz1 = min(wz1, wz);
				printf("%lld ", pre[wz1] + b);
			}
		}
		puts("");
	}
}
void solve(){
	n = read(), q = read();
	for(int i = 1; i <= n; i ++){
		a[i] = read();
		pre[i] = pre[i-1] + a[i];
	}
	for(int i = 1; i <= n; i ++){
		pd[i] = a[i] - a[i-1];
		qd[i] = a[i] - a[i+1];
	}
	for(int i = 1; i <= n; i ++){
		x[i] = read();
	}
	if(15<=C&&C<=17){
		sub1::man();
		return ;
	}
	while(q--){
		int b = read(), y = read(), r = read();
		int nxt = lower_bound(x+1,x+n+1,y)-x, lst = nxt - 1;
		bool fl = 1;
		if(nxt==n+1){
			printf("%lld ", b);
			continue;
		}
		bool be = 1;
		while(true){
			if(fl){//正 
				be = 0;
				if(nxt==n+1)break;
				for(int i = nxt; i <= n; i ++){
					r -= x[i] - y;
					y = x[i];
					if(r<0)break;
					if(b >= a[i]){
						be = 1;
						b += a[i];
						nxt = i + 1;
					}
					else{
						break;
					}
				}
				if(nxt==n+1)break;
			}
			else{
				if(lst==0)break;
				for(int i = lst; i >= 1; i --){
					r -= y - x[i];
					y = x[i];
					if(r<0)break;
					if(b >= a[i]){
						be = 1;
						b += a[i];
						lst = i - 1;
					}
					else{
						break;
					}
				}
				if(lst==0)break;
				if(!be)break;
			}
			fl = !fl;
		}
		printf("%lld ", b);
	}
	puts("");
}
//31 32 32 64 65 66
signed main (){
//	freopen("my.in", "r", stdin);
//	freopen("brave1.in", "r", stdin);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> C >> T;
	while(T--){
		solve();
	}
}
