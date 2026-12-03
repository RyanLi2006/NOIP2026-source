#include<bits/stdc++.h>
#define gc() getchar()
#define pc(x) putchar(x)
using namespace std;
using ll = long long;
inline ll read() {char ch = gc();ll res = 0,flag = 1;while(!isdigit(ch)) {if(ch == '-') {flag = -flag;ch = gc();}}while(isdigit(ch)) {res = res*10+ch-48;ch = gc();}return res*flag;}
void write(ll x) {if(x < 0) {pc('-');x = -x;}if(x > 9) {write(x/10);}pc(x%10+48);}

int const maxn = 5e5+5;
ll id[maxn];
ll st[maxn][20];
ll s[maxn];
// log_2(5e5) = 18
int lg[maxn];
int n;

inline ll rmq(int l,int r) {
	int k = lg[r-l+1];
	return max(st[l][k],st[r-(1ll<<k)+1][k]);
}

// 初始攻击力，初始坐标，可用时间 
inline ll dis(ll i,ll j) {
	return abs(i-j);
}
inline ll qry(ll b,ll x,ll t) {
	// 注意到勇者被反弹以后再回来的次数不会超过 log 次，因为每次都会翻一倍
	// 直到要么两边来回碰壁，要么可以一路到底
	// 容易设计出一个 log^2 的算法
	// 细节比较多 
	// 先找到第一个 >= x 的地方，定义那里为勇者真正的起点
	ll l = 1,r = n;
	ll ans = -1;
	while(l <= r) {
		ll mid = (l + r) >> 1;
		if(id[mid] >= x) {
			ans = mid;
			r = mid-1;
		}
		else  l = mid+1;
	}
	if(ans == -1)  return b;  // 开局就出界的情况 
//	write(ans),pc(10);
	t -= dis(id[ans],x);
	x = id[ans];
	if(t < 0)  return b;
	int L = ans,R = ans;
	int flag = 1;
	if(b >= st[ans][0]) {
		b += st[ans][0];
	}
	else {
		if(ans == 1)  return b;
		flag = -1;
		t -= dis(x,id[ans-1]);
		x = id[ans-1];
		if(st[ans-1][0] > b)  return b;
		
		L = ans-1,R = ans-1;
		if(t < 0)  return b;
		b += st[ans-1][0];
	}
	bool stp = 0;
	while(1) {
		
//		write(b),pc(32),write(x),pc(32),write(t),pc(32),write(L),pc(32),write(R),pc(32),write(flag),pc(10);
		if(flag == 1) {
			ll ans = n+1;
			l = R,r = n;
			for(int mid = l; mid <= r; ++mid){
				if(rmq(R,mid) > b + s[mid-1]-s[R]) {
					ans = mid;
					break ;
				}
			}
			if(ans == R)  return b;
			if(dis(id[ans],x) > t) {
				l = R,r = n;
				while(l <= r) {
					ll mid = (l + r) >> 1;
					if(dis(id[mid],x) > t)  r = mid-1;
					else {
						l = mid+1;
						ans = mid;
					}
//					puts("enter2");
				}
				b += s[ans] - s[R];
				return b;
			}
			else {
				b += s[ans-1] - s[R];
				if(R == ans-1 and stp)  return b;
				else if(R == ans-1)  stp = 1;
				else  stp = 0;
				R = ans-1;
				t -= dis(id[ans],x);
				t -= dis(id[L],id[ans]);
				x = id[L];
				flag = -1;
				if(t < 0 or ans == n+1)  return b;
			}
		}
		else {
			ll ans = 0;
			l = 1,r = L;
			for(int mid = l; mid <= r; ++mid) {
				if(rmq(mid,L) > b + s[L-1]-s[mid]) {
					ans = mid;
				} 
			}
			if(ans == L)  return b;
			if(dis(id[ans],x) > t) {
				l = 1,r = L;
				while(l <= r) {
					ll mid = (l + r) >> 1;
					if(dis(id[mid],x) <= t) {
						r = mid-1;
						ans = mid;
					}
					else  l = mid+1;
//					puts("enter4");
				}
//				write(dis(id[L],x)),pc(10);
//				printf("jasdjkld:"),write(ans),pc(10);
				b += s[L-1]-s[ans-1];
				return b;
			}
			else {
				// x -> ans -> id[R]
				b += s[L-1]-s[ans];
//				write(L-1),pc(32),write(ans),pc(10);
				if(ans+1 == L and stp)  return b;
				else if(ans+1 == L)  stp = 1;
				else  stp = 0;
				L = ans+1;
				if(L == 1)  return b;
				t -= dis(x,id[ans]);
				t -= dis(id[ans],id[R]);
				x = id[R];
				flag = 1;
				if(t < 0)  return b; 
			}
		}
	}
	return b;
}

inline void work() {
	n = read();
	int q = read();
	for(int i = 1; i <= n; ++i) st[i][0] = read(),s[i] = s[i-1] + st[i][0];
	
	for(int j = 1; j <= lg[n]; ++j) {
		for(int i = 1; i+(1ll<<(j-1)) <= n; ++i) {
			st[i][j] = max(st[i][j-1],st[i+(1ll<<(j-1))][j-1]);
		}
	}
	for(int i = 1; i <= n; ++i)  id[i] = read();
	id[n+1] = 1e18;
	id[0] = -1e18;
	while(q--) {
		ll b = read(),y = read(),r = read();
		write(qry(b,y,r)),pc(32);
	}
	pc(10);
}

int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	for(int i = 2; i <= 500000; ++i)  lg[i] = lg[i>>1]+1;
	int c = read();
	int T = read();
	while(T--)  work();
	return 0;
}

/*
0 1
6 1
30 2 1 2 1 1
-6 -4 -2 0 2 4
1 -1 14
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000
*/
