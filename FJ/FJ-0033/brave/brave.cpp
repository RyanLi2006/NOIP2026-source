// 双log 跑5e5, 而且看起来就很不好优化 
// 第一个log常数小，冲刺
// brave2.in 跑了1.5s, 不知道是不是输入的问题 
// brave10.in跑了2.4s，输入1s， 

#include <bits/stdc++.h>
using namespace std;

const int N=500009;

long long n, q, x[N], a[N];

long long s[N];
long long f[N][19], g[N][19];
int lg[N]; // log(i)

int main(){
//	system("fc brave8.ans test.txt"); return 0;// fc 是O(n^2)的 
	freopen("brave.in", "r", stdin); 
	freopen("brave.out", "w", stdout);
	
	lg[1]=0;
	for (int i=2; i<N; i++)	lg[i]=lg[i/2]+1;
//	printf("%d\n", lg[500000]);
	
	int C, T;
	scanf("%d%d", &C, &T);
	while (T--){
		scanf("%lld%lld", &n, &q);
		for (int i=1; i<=n; i++)	scanf("%lld", &a[i]);
		for (int i=1; i<=n; i++)	scanf("%lld", &x[i]);
		
		for (int i=1; i<=n; i++)	s[i]=s[i-1]+a[i];
		for (int i=1; i<=n; i++)	f[i][0]=a[i]+s[i];
		for (int j=1; j<=lg[n]; j++){
			for (int i=1<<j; i<=n; i++)
				f[i][j]=max(f[i][j-1], f[i-(1<<(j-1))][j-1]);
		}
		for (int i=1; i<=n; i++)	g[i][0]=a[i]-s[i-1];
		for (int j=1; j<=lg[n]; j++){
			for (int i=1; i<=(n-(1<<j))+1; i++)
				g[i][j]=max(g[i][j-1], g[i+(1<<(j-1))][j-1]);
		}
		
		while (q--){
			long long b, y, r;
			scanf("%lld%lld%lld", &b, &y, &r);
			
			int L=lower_bound(x+1, x+n+1, y)-x, R=L-1, pos=y;
			while (1){
				// 往右
				int _=upper_bound(x+1, x+n+1, pos+r)-x-1;
				int nxt=R;
				for (int j=lg[n-R]; j>=0; j--){
					if (nxt<(n-(1<<j))+1 && b-s[R]>=g[nxt+1][j])
						nxt+=1<<j;
				}
				if (nxt>_){ // 没时间了 
					b+=max(0ll, s[_]-s[R]);
					break;
				}
				if (pos!=y && nxt==R)	break; // 去除第二次以后吃到滚木 
				if (nxt==n){
					b+=s[n]-s[R];
					break; // 无限走路 
				}
				b+=s[nxt]-s[R];
				R=nxt;
				r-=(x[nxt+1]-pos);
				pos=x[nxt+1];
				// 往左 
				_=lower_bound(x+1, x+n+1, pos-r)-x;
				nxt=L; 
				for (int j=lg[L]; j>=0; j--){
					if (nxt>(1<<j) && b+s[L-1]>=f[nxt-1][j])
						nxt-=1<<j;
				}
				if (nxt<_){
					b+=max(0ll, s[L-1]-s[_-1]);
					break;
				}
				if (nxt==L)	break;
				if (nxt==1){
					b+=s[L-1]-s[0];
					break;
				}
				b+=s[L-1]-s[nxt-1];
				L=nxt;
				r-=(pos-x[nxt-1]);
				pos=x[nxt-1];
			}
			
			printf("%lld ", b);
		}
		puts("");
	}
	return 0;
}
