#include <iostream>
#include <cstdio>
#include <fstream>
#include <cstring>
using namespace std;
const int MAXN = 5005;
const long long P = 1e9 + 7, HASHP = 1e7 + 3;
template<typename T> inline void readint(T &x){
	char ctmp = getchar();
	bool neg = 0;
	x = 0;
	while(ctmp < '0' || ctmp > '9'){
		if(ctmp == '-')neg = 1;
		ctmp = getchar();
	}
	while(ctmp >= '0' && ctmp <= '9'){
		x = x * 10 + ctmp - 48;
		ctmp = getchar();
	}
	if(neg)x = -x;
}
int C, T;
int n;
int a[MAXN], ord[MAXN];
bool v[MAXN];
bool h[HASHP];
long long ans, p, powp[MAXN], pown[MAXN];
long long f[MAXN][MAXN]; // result of i when a[i] = j;
inline long long hash(){
	long long res = 0;
	for(int i = 1;i <= n;i++){
		res += (a[i] * pown[i - 1]) % HASHP;
	}
	return res;
}
inline long long calc(){
	long long res = 1;
	for(int i = 1;i <= n;i++){
		res = res * powp[a[i]] % P;
	}
	return res;
}
void dfs2(int x){
	if(x == n + 1){
		long long hashval = hash();
		if(!h[hashval]){
			h[hashval] = 1;
			ans = (ans + calc()) % P;
		}
		return;
	}
	dfs2(x + 1);
	int tmp[20];
	for(int i = 1;i <= n;i++){
		tmp[i] = a[i];
	}
	for(int l = ord[x];l >= 1;l--){
		a[l] = ord[x];
		dfs2(x + 1);
		for(int r = ord[x] + 1;r <= n;r++){
			a[r] = ord[x];
			dfs2(x + 1);
		}
		for(int r = ord[x] + 1;r <= n;r++){
			a[r] = tmp[r];
		}
	}
	for(int i = 1;i <= n;i++){
		a[i] = tmp[i];
	}
}
void dfs1(int x){
	if(x == n + 1){
		dfs2(1);
		return;
	}
	for(int i = 1;i <= n;i++){
		if(!v[i]){
			v[i] = 1;
			ord[x] = i;
			dfs1(x + 1);
			v[i] = 0;
		}
	}
}
int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	readint(C);
	readint(T);
	while(T--){
		readint(n);
		readint(p);
		powp[0] = 1;
		pown[0] = 1;
		for(int i = 1;i <= n;i++){
			readint(a[i]);
			v[i] = 0;
			powp[i] = powp[i - 1] * p % P;
			pown[i] = pown[i - 1] * (n + 1) % HASHP;
		}
		if(C == 4 || C == 5 || C == 10 || C == 13 || C == 20 || C == 21){
			for(int i = 1;i <= n;i++){
				
			}
		}else{
			ans = 0;
			memset(h, 0, sizeof(h));
			memset(v, 0, sizeof(v));
			dfs1(1);
			printf("%lld\n", ans);
		}
	}
	return 0;
}
