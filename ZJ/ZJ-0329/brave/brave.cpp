#include<bits/stdc++.h>
#define ll long long
using namespace std;
inline ll read(){
	ll f = 1, x = 0;
	char c = getchar();
	while(c < '0' || c > '9'){
		if(c == '-'){
			f = -1;
		}
		c = getchar();
	}
	while(c >= '0' && c <= '9'){
		x = x*10+c-48;
		c = getchar();
	}
	return x*f;
}
inline void write(ll x){
	if(x < 0){
		putchar('-');
		x = -x;
	}
	if(x > 9){
		write(x/10);
	}
	putchar(x%10+'0');
}

ll gcd(ll a, ll b){
	if(b == 0) return a;
	return gcd(b, a%b);
}
ll c, t, n, q;
ll a[2][500005], x[500005], s[2][500005], st[2][20][500005], log_2[500005], left_bound, right_bound;
namespace ans{
	void init(){
		for(int i = 2;i <= 5e5;i++){
			log_2[i] = log_2[i>>1]+1;
		}
	}
	ll query(bool heading, ll l, ll r){
		return max(st[heading][log_2[r-l+1]][l], st[heading][log_2[r-l+1]][r-(1<<log_2[r-l+1])+1]);
	}
	void walk(ll &b, ll &y, ll &r, bool &heading){
		if(heading){
			ll fst = upper_bound(x+1, x+1+n, y)-x;
			ll ed = upper_bound(x+1, x+1+n, y+r)-x-1;
			//if(y+r > x[ed]) ed--;
			if(fst > ed || ed <= right_bound){
				y = y+r;
				r = 0;
				return;
			}
			if(fst <= right_bound){
				fst = right_bound+1;
			}
			ll lft = fst, rt = ed, ans = -1;
			while(lft <= rt){
				ll mid = lft+(rt-lft)/2;
				ll mx = query(heading, fst, mid)+s[heading][fst-1];
				//cout << mid << ' ' << mx-s[heading][fst-1] << endl;
				if(mx <= b){
					lft = mid+1;
				}else{
					ans = mid;
					rt = mid-1;
				}
			}
			//ans==reached;
			//cout << "reached1:" << ans << "(" << fst << ',' << ed << ")" << endl;
			//cout << x[ans] << endl;
			if(ans == -1){
				//cout << "didnt\n";
				//cout << "straight\n";
				y = y+r;
				r = 0;
				//heading ^= 1;
				b = b+s[1][ed]-s[1][fst-1];
				return;
			}
			if(ans != fst){
				right_bound = ans-1;
				left_bound = min(left_bound, fst);
			}
			r = r-x[ans]+y;
			b = b+s[1][ans-1]-s[1][fst-1];
			y = x[ans];
			heading ^= 1;
		}else{
			ll fst = lower_bound(x+1, x+1+n, y)-x-1;
			ll ed = lower_bound(x+1, x+1+n, y-r)-x;
			if(fst < ed || ed >= left_bound){
				y = y-r;
				r = 0;
				return;
			}
			if(fst >= left_bound){
				fst = left_bound-1;
			}
			ll lft = ed, rt = fst, ans = -1;
			while(lft <= rt){
				ll mid = lft+(rt-lft)/2;
				ll mx = query(heading, mid, fst)+s[heading][fst+1];
				if(mx <= b){
					rt = mid-1;
				}else{
					ans = mid;
					lft = mid+1;
				}
			}
			//cout << "reached0:" << ans << endl;
			if(ans == -1){
				//straight through
				y = y-r;
				r = 0;
				b += s[0][ed]-s[0][fst+1];
				return;
			}
			if(ans != fst){
				left_bound = ans+1;
				right_bound = max(right_bound, fst);
			}
			r -= y-x[ans];
			b += s[0][ans+1]-s[0][fst+1];
			y = x[ans];
			heading ^= 1;
		}
	}
	void solve(){
		init();
		c = read();t = read();
		while(t--){
			n = read();q = read();
			for(int i = 1;i <= n;i++){
				a[0][i] = a[1][i] = read();
			}
			for(int i = 1;i <= n;i++){
				s[0][n-i+1] = s[0][n-i+2]+a[0][n-i+1];
				s[1][i] = s[1][i-1]+a[0][i];
			}
			for(int i = 1;i <= n;i++){
				a[0][i] -= s[0][i+1];
				a[1][i] -= s[1][i-1];
			}
			//1
			for(int i = 1;i <= n;i++){
				st[1][0][i] = a[1][i];
				st[0][0][i] = a[0][i];
			}
			for(int width = 1;(1<<width) <= n;width++){
				for(int start = 1;start+(1<<width)-1 <= n;start++){
					st[1][width][start] = max(st[1][width-1][start], st[1][width-1][start+(1<<width-1)]);
					st[0][width][start] = max(st[0][width-1][start], st[0][width-1][start+(1<<width-1)]);
				}
			}
			for(int i = 1;i <= n;i++){
				x[i] = read();
			}
			while(q--){
				ll b = read(), y = read(), r = read();
				left_bound = 1e18;
				right_bound = -1e18;
				bool head = 1;
				ll stp = 0, lsl = left_bound, lsr = right_bound;
				while(r){
					stp++;
					walk(b, y, r, head);
					//cout << "head:" << head << ";strength:" << b << ";pos:" << y << ";time_left:" << r << "(" << left_bound << ',' << right_bound << ")" << endl;
					if(stp%2 == 0){
						if(lsl == left_bound && lsr == right_bound){
							//cout << "jamm" << endl;
							break;
						}
						lsl = left_bound;
						lsr = right_bound;
					}
				}
				write(b);
				if(q) putchar(' ');
			}
			putchar('\n');
		}
	}
}
/*
1 1
9 1
2 9 17 2 5 6 3 19 36
CCF don't kachang
*/
int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ans::solve();
	return 0;
}
