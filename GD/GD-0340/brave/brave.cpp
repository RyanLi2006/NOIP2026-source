#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+5, inf=1e9+5;
int c, T, n, q, a[N], p[N];
inline void solve(int l, int r, ll b, int pp, ll t){
	bool dir = 1;//初始向右 
	int nxtt, pos=r;
	nxtt = p[r+1]-pp;
	while(t > 0){
		if(dir&&r==n || !dir&&l==1) break;//到头了 
		if((l==1||a[l-1]>b) && (r==n||a[r+1]>b)) break;//两头都打不过 
		if(t < nxtt) break;//时间不够 
		t -= nxtt;
		if(dir){
			pos = r+1;
			if(a[r+1] <= b){
				b += a[++r];
			}else dir = 0;
		}else{
			pos = l-1;
			if(a[l-1] <= b)
				b += a[--l];
			else dir = 1;
		}
		if(dir) nxtt = p[r+1]-p[pos];
		else nxtt = p[pos]-p[l-1];
	}
	printf("%lld", b);
}
int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%d%d", &c, &T);
	while(T--){
		scanf("%d%d", &n, &q);
		for(int i=1; i<=n; ++i) scanf("%d", a+i);
		for(int i=1; i<=n; ++i) scanf("%d", p+i);
		p[0]=-inf, p[n+1]=inf;
		int b, y, j; ll t;
		while(q--){
			scanf("%d%d%lld", &b, &y, &t);
			j = lower_bound(p+1,p+1+n,y)-p-1;//初始区间 
			solve(j+1, j, b, y, t);
			putchar(" \n"[q==0]);
		}
	}
	return 0;
}
