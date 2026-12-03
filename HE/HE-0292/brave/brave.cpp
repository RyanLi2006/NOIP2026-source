#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll st0[500005][20],st1[500005][20];
ll a[500005],s[500005];
ll x[500005];
int lg[500005];
int n,q;
void create(){
	for(int j = 1;j <= 20;j++){
		for(int i = 1;i <= n;i++){
			if(i+(1<<j)-1 > n) continue;
			st1[i][j] = max(st1[i][j-1],st1[i+(1<<(j-1))][j-1]);
			st0[i][j] = max(st0[i][j-1],st0[i+(1<<(j-1))][j-1]);
		}
	}
}
ll ran0(int l,int r){
	int len = lg[r-l+1];
	return max(st0[l][len],st0[r-(1<<len)+1][len]);
}
ll ran1(int l,int r){
	int len = lg[r-l+1];
	return max(st1[l][len],st1[r-(1<<len)+1][len]);
}
int que0(int l,int r,ll x){
	if(l > r) return 0;
	ll w = ran0(l,r),mid = (l+r)/2;
	if(w <= x) return 0;
	
	if(l == r) return l;
	
	if(ran0(mid+1,r) > x) return que0(mid+1,r,x);
	return que0(l,mid,x);
}
int que1(int l,int r,ll x){
	if(l > r) return 0;
	ll w = ran1(l,r),mid = (l+r)/2;
	if(w <= x) return 0;
	
	if(l == r) return l;
	
	if(ran1(l,mid) > x) return que1(l,mid,x);
	return que1(mid+1,r,x);
}
//ll read(){
//	ll res = 0,f = 1;
//	char c = getchar();
//	while(c < '0' || c > '9'){
//		if(c == '-') f = -1;
//		c = getchar();
//	}
//	while(c >= '0' && c <= '9'){
//		res = (res<<3)+(res<<1)+c-'0';
//		c = getchar();
//	}
//	return res*f;
//}
//void write(ll x){
//	if(x > 9) write(x/10);
//	putchar(x%10 +'0');
//}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr),cout.tie(nullptr);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
//	c = read(),t = read();
	cin >> c >> t;
	for(int i = 2;i <= 500000;i++){
		lg[i] = lg[i/2]+1;
	}
	while(t--){
//		n = read(),q = read();
		cin >> n >> q;
		for(int i = 1;i <= n;i++){
//			a[i] = read();
			cin >> a[i];
			s[i] = s[i-1]+a[i];
			st1[i][0] = a[i]-s[i-1];
			st0[i][0] = a[i]+s[i];
		}
		create();
		for(int i = 1;i <= n;i++){
			//x[i] = read();
			cin >> x[i];
		}
		while(q--){
			ll b,y,r;
			//b = read(),y = read(),r = read();
			cin >> b >> y >> r;
			int R = lower_bound(x+1,x+n+1,y)-x;
			int L = R-1;
			if(R > n){
//				write(b);
//				putchar(' ');
				cout << b << " ";
				continue;
			}
			int end = 0,op = 1;
			while(1){
				if(end > 1) break;
				if(op == 1){					
					int t0 = que1(R,n,b-s[R-1]);
					if(t0 == 0 || x[t0]-y > r){
						y += r;
						int p0 = upper_bound(x+1,x+n+1,y)-x-1;
						b += max(0ll,s[p0]-s[R-1]);
						break;
					}
					if(t0 == R) end++;
					else end = 0;
					
					b += s[t0-1]-s[R-1];
					R = t0;
					r -= x[t0]-y;
					y = x[t0];
				}	
				else{
					int t0 = que0(1,L,s[L]+b);
					if(t0 == 0 || y-x[t0] > r){
						y -= r;
						int p0 = lower_bound(x+1,x+n+1,y)-x;
						b += max(0ll,s[L]-s[p0-1]);
						break;
					}
					if(t0 == L) end++;
					else end = 0;
					b += s[L]-s[t0];
					L = t0;
					r -= y-x[t0];
					y = x[t0];
				}
				op = !op;
			}
//			write(b);
//			putchar(' ');
			cout << b << " ";
		}
//		putchar('\n');
		cout << "\n";
	}
	
	return 0;
}
/*
0 1
2 6
1 30
-1 0
26 -1000000000 1000
26 -1000000000 1001
26 -1000000000 999999998
26 -1000000000 999999999
26 -1000000000 1000000000
26 -1000000000 1000000001
*/
