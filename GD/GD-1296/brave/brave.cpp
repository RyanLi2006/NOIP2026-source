#include<bits/stdc++.h>
#define int long long
using namespace std;
template<class T>
void dbug(T x,char folw = ' '){
	return;
	cout << x << folw;
}
inline int read(){
	int res = 0,l = 1;char ch = getchar();
	for(;!isdigit(ch);ch = getchar()) if(ch == '-') l = -1;
	for(;isdigit(ch);ch = getchar()) res = res * 10 + (ch - '0');
	return res * l;
}
const int N = 5e5 + 10;
int n,q,a[N],p[N],tag[N],sum[N],ans[N];
void solve(){
	n = read(),q = read();
	for(int i = 1;i <= n;i++) tag[i] = -1;
	for(int i = 1;i <= n;i++) p[i] = read();
	for(int i = 1;i <= n;i++) a[i] = read();
	while(q--){
		int b = read(),y = read(),r = read(),f = 1;
		int nw = upper_bound(a + 1,a + n + 1,y) - a;
		if(nw == n + 1){
			cout << b << " ";
			continue;
		}
		int L = nw - 1,R = nw;
		while(r >= 0 && nw > 0 && nw <= n){
			r -= abs(a[nw] - y);
			dbug(r,';');
			if(r < 0) break;
			y = a[nw];
			if(b >= p[nw]){
				b += p[nw];
				if(f == 1) nw = ++R;
				else nw = --L;
			}
			else{
				f *= -1;
				if(tag[nw] == q) break;
				tag[nw] = q;
				if(f == 1) nw = R;
				else nw = L;
			}
			dbug(q,'/'),dbug(f,'\\'),dbug(b,'#'),dbug(nw,'|'),dbug(y,'?'),dbug(r,'\n');
		}
		cout << b << " ";
		for(int i = 1;i <= n;i++) dbug(tag[i],(i != n) ? ' ' : '\n');
	}
	cout << "\n";
}
void solve1517(){
	n = read(),q = read();
	for(int i = 1;i <= n;i++) p[i] = read(),sum[i] = sum[i - 1] + p[i];
	for(int i = 1;i <= n;i++) a[i] = read();
	for(int i = 1;i <= n;i++){
		ans[i] = max(ans[i - 1],p[i] - sum[i - 1]);
		dbug(ans[i]);
	}
	while(q--){
		int b = read(),y = read(),r = read();
		int ans1 = upper_bound(ans + 1,ans + n + 1,b) - ans - 1;
		int ans2 = upper_bound(a + 1,a + n + 1,y + r) - a - 1;
		cout << b + sum[min(ans1,ans2)] << " ";
	}
	cout << "\n";
}
signed main(){
	cin.tie(0) -> sync_with_stdio(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C = read(),T = read();
	if(C >= 15 && C <= 17) while(T--) solve1517();
	else while(T--) solve();
	return 0;
}
/*
fc /W /n D:\GD-1296\brave\brave.out D:\GD-1296\brave\brave7.ans
15 1
6 6
11 20 3 67 88 16
100 101 102 103 104 105
11 1 10000
3 1 10000
114514 1 10000
114514 1 100
100 1 106
11 1 10000
感觉像是个倍增，但是写不出来，目测青~紫吧
我怎么这么区，这都想不出来
我要炸了 
*/

