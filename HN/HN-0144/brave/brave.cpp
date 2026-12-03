#include<bits/stdc++.h>
#define def(i,a,b) for(i32 i = a;i <= b;i ++)
#define udef(i,a,b) for(i32 i = a;i >= b;i --)
#define Max(a,b) (a = a > b ? a : b)
#define Min(a,b) (a = a < b ? a : b)
#define fi first
#define se second
using namespace std;
using i32 = long long;
using i63 = long long;
using pii = pair<i32,i32>;
const i63 N = 5e5 + 5,INF = 4e18,mod = 998244353;
inline i63 read(){
	i63 sum = 0,f = 1;
	char x = getchar_unlocked();
	while(x < '0' || '9' < x) {
		if(x == '-') f = -1ll;
		x = getchar_unlocked();
	}
	while(x <= '9' && '0' <= x){
		sum = sum * 10 + (x ^ '0');
		x = getchar_unlocked();
	}
	return sum * f;
}
i32 n,q,a[N],x[N],s[N],d,pos,y,t,as[N];
map<i32,i32> b;
i32 vis[N];
i32 timer;
void bl(){
	while(q --){
		++timer;
		y = read(),pos = read(),t = read();
		pos -= d;
		i32 k = 1;
		while(t --){
			pos += k;
			i32 p = b[pos];
			if(p && vis[p] != timer){
				if(y >= a[p]) y += a[p],vis[p] = timer;
				else k *= -1;
 			}
		}
		cout << y << ' ';
	}
	cout << '\n';
}
i32 ned[N],ma[N];
void sp_C(){
	ned[1] = a[1];
	def(i,2,n){
		if(a[i] <= as[i - 1]) ned[i] = ned[i - 1];
		else{
			ned[i] = a[i] - as[i - 1];
		}
	}
	def(i,1,n) ma[i] = ned[i],Max(ma[i],ma[i - 1]);
	ma[n + 1] = INF;
	x[n + 1] = INF;
	while(q --){
		y = read(),pos = read(),t = read();
		pos -= d;
		i32 p = upper_bound(ma + 1,ma + 2 + n,y) - ma - 1;
		Min(p,upper_bound(x + 1,x + 2 + n,pos + t) - x - 1);
		cout << y + as[p] << ' ';
	}
	cout << '\n';
}
i32 find(i32 X,i32 pos,i32 t){
	i32 l = 1,r = X;
	while(l <= r){
		i32 md = r + l >> 1;
		if(pos - x[md] <= t) r = md - 1;
		else l = md + 1;
	}
	return r + 1;
}
i32 findr(i32 X,i32 pos,i32 t){
	i32 l = X,r = n;
	while(l <= r){
		i32 md = r + l >> 1;
		if(x[md] - pos <= t) l = md + 1;
		else r = md - 1;
	}
	return l - 1;
}
vector<i32>tR;
void sp_B(){
	while(q --){
		tR.clear();
		y = read(),pos = read(),t = read();
		pos -= d;
		if(pos > x[n]) {
			cout << y << ' ';
			continue;
		}
		i32 k = 1,g = 0;
		i32 R = upper_bound(x + 1,x + 1 + n,pos) - x;
		i32 L = R - 1;
		while(1){
			if(y >= 30) break;			
			if(k == 1){
				if(R == n + 1) break;
				if(x[R] - pos > t) break;
				else {
					t -= x[R] - pos;
					pos = x[R];
					if(a[R] <= y){
						g = 0;
						y += a[R];
						R ++;
						if(R == n + 1) break;
					}
					else if(g == 1) {
						g = 2;
						break;
					} 
					else{
						g = 1;
						k *= -1;
					}
				}
			}
			else {
				if(L == 0) break;
				if(pos - x[L] > t) break;
				else {
					t -= pos - x[L];
					pos = x[L];
					if(a[L] <= y){
						g = 0;
						y += a[L];
						L --;
						if(L == 0) break;
					}
					else if(g == 1) {
						g = 2;
						break;
					} 
					else{
						g = 1;
						k *= -1;
					}
				}
			}
		}
		if(y >= 30){
			if(k == -1 ) {
				i32 p = find(L,pos,t);
				if(p <= L && L != 0) 
				y += as[L] - as[p - 1];
			}
			else if(R != n + 1){
				i32 p = findr(R,pos,t);
				if(p >= R) 
				y += as[p] - as[R - 1];
			}
		}
		cout << y << ' ';
	}
	cout << '\n';
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	i32 c,_;
	c = read(),_ = read();
	while(_--){
		b.clear();
		n = read();q = read();
		def(i,1,n) a[i] = read(),as[i] = as[i - 1] + a[i];
		a[0] = a[n + 1] = 0;
		def(i,1,n) x[i] = read();
		x[0] = -INF,x[n + 1] = INF;
		d = x[1];
		def(i,1,n) x[i] -= d,b[x[i]] = i;
		if(c <= 17 && c >= 15) sp_C();
		else if(c == 3 || (c <= 12 && c >= 10))  sp_B();
		else bl();
	}
	
	return 0;
}
