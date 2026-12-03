#include<bits/stdc++.h>
#define int long long
using namespace std;
char buf[1<<21],*p1,*p2;
#define gc() (p1 == p2 && (p2 = (p1 = buf) + fread(buf,1,1<<20,stdin),p1 == p2) ? 0 : *p1++)
template <typename T>
inline void read(T& x){
	x = 0;
	char ch = gc();
	int f = 1;
	while(!isdigit(ch)){
		if(ch == '-') f = -1;
		ch = gc();
	}
	while(isdigit(ch)){
		x = (x << 1) + (x << 3) + ch - '0';
		ch = gc();
	}
	x *= f;
}
int c,T,n,q;
int a[500010],x[500010],s[500010],pre[500010],nxt[500010];
int stk[500010],tp = 0;
int S(int l,int r){
	if(l > r) return 0;
	return s[r] - s[l - 1];
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	read(c),read(T);
	while(T--){
		read(n),read(q);
		for(int i = 1; i <= n; i++) read(a[i]),s[i] = s[i - 1] + a[i];
		for(int i = 1; i <= n; i++) read(x[i]);
		stk[tp = 0] = 0;
		for(int i = 1; i <= n; i++){
			int l = 0,r = tp;
			while(l < r){
				int mid = (l + r + 1) >> 1;
				if(a[stk[mid]] > 2 * a[i]) l = mid;
				else r = mid - 1;
			}
			pre[i] = stk[l];
			while(tp > 0 && a[stk[tp]] <= a[i]) tp--;
			stk[++tp] = i;
		}
		stk[tp = 0] = n + 1;
		for(int i = n; i >= 1; i--){
			int l = 0,r = tp;
			while(l < r){
				int mid = (l + r + 1) >> 1;
				if(a[stk[mid]] > 2 * a[i]) l = mid;
				else r = mid - 1;
			}
			nxt[i] = stk[l];
			while(tp > 0 && a[stk[tp]] <= a[i]) tp--;
			stk[++tp] = i;
		}
		while(q--){
			int A,p,lim;
			read(A),read(p),read(lim);
			int id = lower_bound(x + 1,x + n + 1,p) - x;
			if(id > n){
				printf("%lld ",A);
				continue;
			}
			int L = id - 1,R = id;
			while(1){
				int dis = x[R] - p;
				if(lim < dis){
					printf("%lld ",A);
					break;
				}
				lim -= dis;
				p = x[R];
				bool flag = 0;
				bool ooo = 0;
				while(A >= a[R]){
					flag = 1;
					if(nxt[R] == n + 1){
						int lst = upper_bound(x + 1,x + n + 1,p + lim) - x;
						A += S(R,lst - 1);
						printf("%lld ",A);
						ooo = 1;
						break;
					}
					else{
						if(lim < x[nxt[R]] - x[R]){
							int lst = upper_bound(x + 1,x + n + 1,p + lim) - x;
							A += S(R,lst - 1);
							printf("%lld ",A);
							ooo = 1;
							break;
						}
						lim -= (x[nxt[R]] - x[R]);
						A += S(R,nxt[R] - 1);
						p = x[nxt[R]];
						R = nxt[R];
					}
				}
				if(ooo) break;
				if(!L){
					printf("%lld ",A);
					break;
				}
				dis = p - x[L];
				if(lim < dis){
					printf("%lld ",A);
					break;
				}
				lim -= dis;
				p = x[L];
				while(A >= a[L]){
					flag = 1;
					if(pre[L] == 0){
						int lst = lower_bound(x + 1,x + n + 1,p - lim) - x - 1;
						A += S(lst + 1,L);
						printf("%lld ",A);
						ooo = 1;
						break;
					}
					else{
						if(lim < x[L] - x[pre[L]]){
							int lst = lower_bound(x + 1,x + n + 1,p - lim) - x - 1;
							A += S(lst + 1,L);
							printf("%lld ",A);
							ooo = 1;
							break;
						}
						lim -= (x[L] - x[pre[L]]);
						A += S(pre[L] + 1,L);
						p = x[pre[L]];
						L = pre[L];
					}
				}
				if(ooo) break;
				if(!flag){
					printf("%lld ",A);
					break;
				}
			}
		}
		printf("\n");
	}
	cerr<<1.0 * clock() / CLOCKS_PER_SEC<<'\n';
	return 0;
}
