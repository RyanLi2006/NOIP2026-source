#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define N 500005
ll c, T, n, pre[N], x[N], st1[N * 2][20], nxt[N], st2[N * 2][20], q, b, y, ttme, tme, face, le, rt;
struct Enemy{
	ll b, x;
	bool operator < (const Enemy&A) const{
		return x < A.x;
	}
}a[N];
ll query1(ll l, ll r){
	if(r < l) return -1e18;
	ll len = log2(r - l + 1);
	return max(st1[l][len], st1[r - (1 << len) + 1][len]);
}
ll query2(ll l, ll r){
	if(r < l) return -1e18;
	ll len = log2(r - l + 1);
	return max(st2[l][len], st2[r - (1 << len) + 1][len]);
}
bool check(ll k){
	if(k == 0) return false;
	if(face == 1){
		if(b + pre[rt] < pre[rt + 1]) return false;
		if(query1(rt + 2, k) > b - pre[rt]) return false;
		if(tme + x[k] - y > ttme) return false;
		return true;
	}else{
		if(b + nxt[le] < nxt[le - 1]) return false;
		if(query2(k, le - 2) > b - nxt[le]) return false;
		if(tme + y - x[k] > ttme) return false;
		return true;
	}
}
bool checktime(ll k){
	if(k == 0) return false;
	if(face == 1){
		if(tme + x[k] - y > ttme) return false;
		return true;
	}else{
		if(tme + y - x[k] > ttme) return false;
		return true;
	}
}
ll read(){
	ll res = 0;
	ll flag = 1;
	char c;
	c = getchar();
	while((c < '0' || c > '9') && c !='-') c = getchar();
	if(c == '-'){
		flag = -1;
		c = getchar();
	}
	while(c >= '0' && c <= '9'){
		res = res * 10 + c - '0';
		c = getchar();
	}
	return res * flag;
}
int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	c = read();
	T = read();
	while(T--){
		n = read();
		q = read();
		for(ll p = 0; p < 20; p++){
			for(ll i = 1; i <= n * 2; i++){
				st1[i][p] = 0;
				st2[i][p] = 0;
			}
		}
		for(ll i = 1; i <= n; i++) a[i].b = read();
		for(ll i = 1; i <= n; i++){
			a[i].x = read();
			x[i] = a[i].x;
		}
		sort(x+1, x+n+1);
		sort(a+1, a+n+1);
		for(ll i = 1; i <= n; i++){
			pre[i] = pre[i - 1] + a[i].b;
			st1[i][0] = pre[i] - 2 * pre[i - 1];
		}
		ll L = log2(n);
		for(ll p = 1; p <= L; p++){
			for(ll i = 1; i <= n; i++){
				st1[i][p] = max(st1[i][p - 1], st1[i + (1 << p) - (1 << (p - 1))][p - 1]);
			}
		}
		for(ll i = n; i >= 1; i--){
		    nxt[i] = nxt[i + 1] + a[i].b;
			st2[i][0] = nxt[i] - 2 * nxt[i + 1];
		}
		L = log2(n);
		for(ll p = 1; p <= L; p++){
			for(ll i = 1; i <= n; i++){
				st2[i][p] = max(st2[i][p - 1], st2[i + (1 << p) - (1 << (p - 1))][p - 1]);
			}
		}
		for(ll i = 1; i <= q; i++){
			b = read();
			y = read();
			ttme = read();
			tme = 0;
			face = 1;
			le = lower_bound(x+1, x+n+1, y) - x;
			rt = le - 1;
			if(y > x[n]){
				cout << b << " ";
				continue;
			}
			if(y < x[1]){
				le = 0;
			}
			while(tme < ttme){
				if(face == 1){
					ll l = rt + 1, r = n, mid = 0, ans = l;
					while(l <= r){
						mid = (l + r) >> 1;
						if(check(mid)){
							l = mid + 1;
							ans = mid;
						}else{
							r = mid - 1;
						}
					}
					if(check(ans)){
						b += pre[ans] - pre[rt];
						rt = ans;
						if(ans < n) ans++;
						else ttme = -1e18;
					}else if(tme){
						ttme = -1e18;
					}else if(!checktime(ans)){
						ttme = -1e18;
					}
					tme += x[ans] - y;
					y = x[ans];
					face = -1;
					if(le == 0) ttme = -1e18;
				}else{
					ll l = 1, r = le - 1, mid = 0, ans = r;
					while(l <= r){
						mid = (l + r) >> 1;
						if(check(mid)){
							r = mid - 1;
							ans = mid;
						}else{
							l = mid + 1;
						}
					}
					if(check(ans)){
						b += nxt[ans] - nxt[le];
						le = ans;
						if(ans > 1) ans--;
						else ttme = -1e18;
					}else if(tme){
						ttme = -1e18;
					}else if(!checktime(ans)){
						ttme = -1e18;
					}
					tme += y - x[ans];
					y = x[ans];
					face = 1;
				}
			}
			cout << b << " ";
		}
		cout << endl;
	}
	/*for(ll i = 1; i <= 99981; i++){
		n = read();
		q = read();
		cout << n << " " << q << endl;
		for(ll i = 1; i <= n; i++){
			a[i].b = read();
			cout << a[i].b << " ";
		}
		cout << endl;
		for(ll i = 1; i <= n; i++){
			a[i].x = read();
			cout << a[i].x << " ";
		}
		cout << endl;
		for(ll i = 1; i <= q; i++){
			b = read();
			y = read();
			ttme = read();
			cout << b << " " << y << " " << ttme << endl;
		}
		cout << endl;
	}*/
	return 0;
}
