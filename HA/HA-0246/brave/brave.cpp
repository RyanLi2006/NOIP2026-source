#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define double long double
#define uint unsigned long long

inline ll read(){
	ll t = 0, f = 1; char ch = getchar();
	while(ch < '0' || ch > '9') {
		if(ch == '-') f = -f;
		ch = getchar();
	}
	while(ch >= '0' && ch <= '9'){
		t = t * 10 + ch - '0';
		ch = getchar();
	} 
	return t * f; 
} 
int n, m;
const int N = 5e5 + 10;
ll st1[N][21];
ll st2[N][21];
ll a[N], b[N];
ll sum[N];
int pre[N];
int ICS = 0;
void work(){
	ICS ++;
	n = read();
	m = read();
	for(int i = 1; i <= n; i++){
		b[i] = read();
		sum[i] = sum[i - 1] + b[i];
		st1[i][0] = b[i] - sum[i - 1];	
	}
	sum[n + 1] = sum[n];
	for(int i = 1; i <= n; i++){
		st2[i][0] = b[i] + sum[i];
	} 
	a[0] = -1e9 - 1;
	a[n + 1] = 1e9 + 1; 
	for(int i = 1; i <= n; i++){
		a[i] = read();
	}
	for(int j = 1; j <= 20; j++){
		for(int i = 1; i + (1ll << j) - 1 <= n; i++){
			st1[i][j] = max(st1[i][j - 1], st1[i + (1ll << (j - 1))][j - 1]);
			st2[i][j] = max(st2[i][j - 1], st2[i + (1ll << (j - 1))][j - 1]);
		}
	}
	while(m--){
		ll res = read(), pos = read(), tim = read();
		int r = lower_bound(a + 1, a + 1 + n, pos) - a;
		int l = r - 1;
		int op = 1;
		
		while(1){
			if(b[l] > res && b[r] > res) break;
			if(op == 1){
				if(r == n + 1) break;
				tim -= a[r] - pos;
				pos = a[r];
				if(tim < 0) break;
				for(int j = 20; j >= 0; j--){
					if(r + (1ll << j) > n) continue;
					if(a[r + (1ll << j) - 1] - a[r] > tim) continue;
					if(st1[r][j] > res - sum[r - 1]) continue;
					res += sum[r + (1ll << j) - 1] - sum[r - 1];
					tim -= a[r + (1ll << j)] - a[r];
					pos = a[r + (1ll << j)];
					r += (1ll << j);
					if(tim < 0) break;
				}
				if(tim >= 0 && r <= n && b[r] <= res){
					tim -= a[r + 1] - a[r];
					res += b[r];
					pos = a[r + 1];
					r ++;
					if(r == n + 1) break;	
				}
			}
			else{
				if(l == 0) break;
				tim -= pos - a[l];
				pos = a[l];
				if(tim < 0) break;
				for(int j = 20; j >= 0; j--){
					if(l - (1ll << j) < 1) continue; 
					if(a[l] - a[l - (1ll << j) + 1] > tim) continue;
					if(st2[l - (1ll << j) + 1][j] > res + sum[l]) continue;
					res += sum[l] - sum[l - (1ll << j)];
					tim -= a[l] - a[l - (1ll << j)];
					pos = a[l - (1ll << j)];
					l -= (1ll << j);
					if(tim < 0) break;
				}
				if(tim >= 0 && l >= 1 && b[l] <= res){
					tim -= a[l] - a[l - 1];
					res += b[l];
					pos = a[l - 1];
					l --;
					if(l == 0) break;
				}
			}
			if(tim < 0) break;
			op ^= 1;
		}
		cout << res << ' ';
	}
	cout << '\n';
}
signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout); 
	ios::sync_with_stdio(false); cin.tie(0); cout.tie(0); 
	for(int i = 2; i < N; i++){
		pre[i] = pre[i / 2] + 1;
	}
	read();
	int TCS = read();
	while(TCS --){
		work();
	}
	return 0;
}
