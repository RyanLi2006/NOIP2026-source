#include <bits/stdc++.h>
#define fi first
#define se second
#define inf 0x3f3f3f3f
#define infLL 0x3f3f3f3f3f3f3f3f
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef __int128 i128;
typedef pair<int,int> pii;

char ibuf[1<<20], *ibufp1, *ibufp2;
#define gc() (ibufp1==ibufp2 && (ibufp2=(ibufp1=ibuf)+fread(ibuf,1,1<<20,stdin)), *ibufp1++)
inline int read(){
	int mul = 1, num = 0, c = gc();
	for(;!isdigit(c);c=gc()) if(c=='-') mul = -1;
	for(;isdigit(c);c=gc()) num = (num<<3) + (num<<1) + (c^48);
	return mul * num;
}
inline ll readLL(){
	ll mul = 1, num = 0;
	int c = gc();
	for(;!isdigit(c);c=gc()) if(c=='-') mul = -1;
	for(;isdigit(c);c=gc()) num = (num<<3) + (num<<1) + (c^48);
	return mul * num;
}

const int maxn = 5e5+5;
int n, q, y;
ll b, r;

int ene_a[maxn];
ll prs_a[maxn];
int ene_x[maxn];
pair<ll, int> pr_rq[maxn]; //<require, idx>

inline bool move_to(int pos){
	int d = pos - y;
	y += d;
	r -= abs(d);
//	cout<<"goto pos="<<pos<<", y="<<y<<", r="<<r<<'\n';
	if(r < 0) return false;
	return true;
}

void solve(){
	int exl, exr;
	exr = lower_bound(ene_x+1, ene_x+n+1, y) - ene_x;
	exl = exr - 1;
//	cout<<"start: exl="<<exl<<", exr="<<exr<<'\n';
	do{
		if(exr > n || !move_to(ene_x[exr])){
			printf("%lld", b);
			return;
		}
		while(1){
			if(b >= ene_a[exr]){
				b += ene_a[exr];
//				cout<<"defeat enemy:["<<exr<<"],a="<<ene_a[exr]<<",x="<<ene_x[exr]<<", now b="<<b<<'\n';
			}else{
				break;
			}
			if(++exr > n || !move_to(ene_x[exr])){
				printf("%lld", b);
				return;
			}
		}
		if(exl < 1 || !move_to(ene_x[exl])){
			printf("%lld", b);
			return;
		}
		while(1){
			if(b >= ene_a[exl]){
				b += ene_a[exl];
//				cout<<"defeat enemy:["<<exl<<"],a="<<ene_a[exl]<<",x="<<ene_x[exl]<<", now b="<<b<<'\n';
			}else{
				break;
			}
			if(--exl < 1 || !move_to(ene_x[exl])){
				printf("%lld", b);
				return;
			}
		}
	}while(ene_a[exl] <= b || ene_a[exr] <= b);
	printf("%lld", b);
	return;
}

int main(){
//	ios::sync_with_stdio(0);
//	cin.tie(0); cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	int CASE, T;
	CASE = read(); T = read();
	while(T--){
		n = read(); q = read();
		fill(ene_a, ene_a+n+3, 0);
		fill(ene_x, ene_x+n+3, 0);
		for(int i=1;i<=n;i++){
			ene_a[i] = read();
		}
		for(int i=1;i<=n;i++){
			ene_x[i] = read();
		}
		
		if(CASE >= 15 && CASE <= 17){
			prs_a[0] = 0;
			prs_a[1] = (ll)ene_a[1];
			pr_rq[1] = {(ll)ene_a[1], 1};
			for(int i=2;i<=n;i++){
				prs_a[i] = prs_a[i-1] + ene_a[i];
				pr_rq[i] = {(ll)ene_a[i] - prs_a[i-1], i};
			}
			sort(pr_rq+1, pr_rq+n+1);
	//		tsuma = 0;
	//		sf_rq[n] = {ene_a[n], n};
	//		for(int i=n-1;i>0;i--){
	//			tsuma += ene_a[i+1];
	//			sf_rq[i] = {ene_a[i] - tsuma, i};
	//		}
		}
		
		while(q--){
			b = read(); y = read(); r = readLL();
			if(CASE >= 15 && CASE <= 17){
				if(!move_to(ene_x[1])){
					printf("%lld ", b);
					continue;
				}
				int bedg_pt = upper_bound(pr_rq+1, pr_rq+n+1, make_pair(b, inf)) - pr_rq - 1;
				int exr = upper_bound(ene_x+1, ene_x+n+1, y + r) - ene_x - 1;
				exr = min(exr, pr_rq[bedg_pt].se);
				printf("%lld ", b+prs_a[exr]);
				continue;
			}
			solve();
			if(q) printf(" ");
		}
		printf("\n");
	}
	
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100

0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
