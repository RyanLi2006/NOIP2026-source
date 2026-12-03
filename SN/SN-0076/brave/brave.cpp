//SN-0076 蒋欣晨 西安高新一中实验中学 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define lowbit(x) (x & (-x))
const int N = 1e6 + 7;

int c, t;
int n, q;
ll a[N], x[N];
ll b[N], y[N], r[N];
ll sum[N], ab[N];

struct Edge{
	int v, ne;
	ll w;
}e[N * 2];

inline void read(int& x){
	char c = getchar();
	int stts = 1;
	while(c < '0' || c > '9'){
		if(c == '-') stts = -1;
		c = getchar();
	}
	x = 0;
	while(c >= '0' && c <= '9'){
		x = (x << 1) + (x << 3) + c - '0';
		c = getchar();
	}
	x *= stts;
	return;
}

inline void read(ll& x){
	char c = getchar();
	ll stts = 1;
	while(c < '0' || c > '9'){
		if(c == '-') stts = -1;
		c = getchar();
	}
	x = 0;
	while(c >= '0' && c <= '9'){
		x = (x << 1) + (x << 3) + c - '0';
		c = getchar();
	}
	x *= stts;
	return;
}

inline void clear(){
	for(int i = 0; i <= n; i++){
		ab[i] = a[i] = x[i] = sum[i] = 0;
	}
	for(int i = 0; i <= q; i++){
		y[i] = b[i] = r[i] = 0;
	}
	n = 0;
	q = 0;
}

inline void solve1(){
	while(q--){
		read(b[1]);
		read(y[1]);
		read(r[1]);
		int pos1 = upper_bound(x + 1, x + n + 1, r[1] + y[1]) - x;
		pos1 = pos1 - 1;
		int pos2 = upper_bound(ab + 1, ab + n + 1, b[1]) - ab;
		pos2 = pos2 - 1;
		cout<<b[1] + sum[min(pos1, pos2)];
		if(q) cout<<' ';
	}
	cout<<'\n';
	return;
}

inline void solve2(){
	while(q--){
		read(b[1]);
		read(y[1]);
		read(r[1]);
		ll tmp = 0;
		int rp = upper_bound(x + 1, x + n + 1, y[1]) - x;
		int lp = rp - 1;
		int way = 1;
		if(rp <= 1){
			int pos1 = upper_bound(x + 1, x + n + 1, r[1] + y[1]) - x;
			pos1 = pos1 - 1;
			int pos2 = upper_bound(ab + 1, ab + n + 1, b[1]) - ab;
			pos2 = pos2 - 1;
			cout<<b[1] + sum[min(pos1, pos2)];
			if(q) cout<<' ';
			continue;
		}
		bool flag = false;
		while(tmp < r[1] && rp <= n && lp >= 1){
			if(way == 1){
				tmp += x[rp] - y[1];
				if(tmp > r[1]) break;
				y[1] = x[rp];
				if(a[rp] > b[1]){
					if(flag) break;
					way = -1;
					flag = true;
				}else{
					flag = false;
					b[1] += a[rp];
					rp++;
				}
			}else{
				tmp += y[1] - x[lp];
				if(tmp > r[1]) break;
				y[1] = x[lp];
				if(a[lp] > b[1]){
					if(flag) break;
					way = 1;
					flag = true;
				}else{
					flag = false;
					b[1] += a[lp];
					lp--;
				}
			}
		}
		cout<<b[1];
		if(q) cout<<' ';
	}
	cout<<'\n';
	return;
}

int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	read(c);
	read(t);
	while(t--){
		clear();
		read(n);
		read(q);
		for(int i = 1; i <= n; i++){
			read(a[i]);
		}
		for(int i = 1; i <= n; i++){
			read(x[i]);
		}
		for(int i = 1; i <= n; i++){
			sum[i] = sum[i - 1] + a[i];
			ab[i] = a[i] - sum[i - 1];
			ab[i] = max(ab[i], ab[i - 1]);
		}
		if(c >= 15 && c <= 17){
			solve1();
			continue;
		}
		solve2();
	}
	return 0;
}
