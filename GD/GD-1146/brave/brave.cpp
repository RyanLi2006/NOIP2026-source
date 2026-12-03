#include <cstdio>
#include <cmath>
#include <algorithm>
#define N 500005
#define M 23
#define ll long long
using namespace std;

int C, T;
int n, Q, i, j, lg[N], d;
ll a[N], x[N], sl[N], sr[N], stl[M][N], str[M][N];
ll p, q, l, r, m, b, y, t;
ll gm(int l, int r, ll st[M][N]){
	int f = lg[r-l+1];
	return max(st[f][l], st[f][r-(1<<f)+1]);
}
void gt(int ps){
	ll f = min(t, abs(x[ps]-y));
	if(y <= x[ps])	y += f;
	else	y -= f;
	t -= f;
}
int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%d%d", &C, &T);
	for(i=2; i<N; i++)	lg[i] = lg[i/2]+1;
	while(T--){
		scanf("%d%d", &n, &Q);
		for(i=1; i<=n; i++)	scanf("%lld", a+i);
		for(i=1; i<=n; i++)	scanf("%lld", x+i);
		a[0] = a[n+1] = 1e17;
		x[0] = -1e17, x[n+1] = 1e17;
		sl[0] = stl[0][0] = a[0], sr[n+1] = str[0][n+1] = a[n+1];
		if(C <= 9 && C){
			while(Q--){
				scanf("%lld%lld%lld", &b, &y, &t);
				q = upper_bound(x+1, x+1+n, y)-x;
				p = q-1, d = 1;
				while(t > 0){
					if(a[p] > b && a[q] > b)	break;
					if(d){
						gt(q);
						if(y != x[q])	break;
						if(b >= a[q])	b += a[q++];
						else	d = 0;
					}
					else{
						gt(p);
						if(y != x[p])	break;
						if(b >= a[p])	b += a[p--];
						else	d = 1;
					}
				}
				printf("%lld ", b);
			}
			puts("");
			continue;
		}
		for(i=1; i<=n+1; i++){
			sl[i] = sl[i-1] + a[i];
			stl[0][i] = a[i]-sl[i-1];
		}
		for(i=n; i>=0; i--){
			sr[i] = sr[i+1] + a[i];
			str[0][i] = a[i]-sr[i+1];
		}
		for(j=1; j<M; j++){
			for(i=0; i+(1<<j)-1 <= n+1; i++){
				stl[j][i] = max(stl[j-1][i], stl[j-1][i+(1<<j-1)]);
				str[j][i] = max(str[j-1][i], str[j-1][i+(1<<j-1)]);
			}
		}
		while(Q--){
			scanf("%lld%lld%lld", &b, &y, &t);
			q = upper_bound(x+1, x+1+n, y)-x, p = q-1;
			d = 1;
			while(t){
				if(a[p] > b && a[q] > b)	break;
				if(d){
					l = q, r = upper_bound(x+1, x+1+n, y+t)-x;
					while(l < r){
						m = l+r >> 1;
						if(gm(q, m, stl)+sl[q-1] <= b)	l = m+1;
						else	r = m;
					}
					b += sl[l-1]-sl[q-1];
					gt(l), d = 0, q = l;
					if(C >= 15 && C <= 17)	break;
				}
				else{
					l = lower_bound(x+1, x+1+n, y-t)-x-1, r = p;
					while(l < r){
						m = l+r+1 >> 1;
						if(gm(m, p, str)+sr[p+1] <= b)	r = m-1;
						else	l = m;
					}
					b += sr[l+1]-sr[p+1];
					gt(l), d = 1, p = l;
				}
			}
			printf("%lld ", b);
		}
		puts("");
		for(i=0; i<=n+1; i++)	a[i] = sl[i] = sr[i] = stl[0][i] = str[0][i] = 0;
	}
	return 0;
}	//为什么正解错啊。。。 
