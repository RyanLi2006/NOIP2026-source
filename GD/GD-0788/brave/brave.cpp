#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5 + 5;
struct node{
	int x,y; //x为战斗力，y为位置 
};
int T;
int n,m;
int a[N],b[N];
int max_q[N],max_h[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld",&T);
	scanf("%lld",&T);
	while(T--){
		scanf("%lld%lld",&n,&m);
		for(int i = 1; i <= n; i++){
			scanf("%lld",&a[i]);
		}
		for(int i = 1; i <= n; i++){
			scanf("%lld",&b[i]);
		}
		for(int i = 1; i <= m; i++){
			int tz,now,ti;
			scanf("%lld%lld%lld",&tz,&now,&ti);
			int fx = 1;
			int tr = lower_bound(b + 1, b + 1 + n, now) - b;
			int tl = tr - 1;
//			cout << tl << ' ' << tr << endl;
			bool flag = false;
//			cout << i << ":\n\n";
			while(ti > 0){
//				cout << fx << ' ' << tl << ' ' << tr << ' ' << tz << endl;
				if(fx == 1){
					if(tr > n) break;
					ti = ti - (b[tr] - now);
					if(ti < 0){
						break;
					}
					now = b[tr];
					if(a[tr] <= tz){
						tz += a[tr];
						tr++;
						flag = false;
						if(tr > n) break;
					} else{
						fx = 0;
						flag = true;
					}
				} else{
					if(tl < 1) break;
					ti = ti - (now - b[tl]);
					if(ti < 0){
						break;
					} 
					now = b[tl];
					if(a[tl] <= tz){
						tz += a[tl];
						tl--;
						flag = false;
						if(tl < 1) break;
					} else{
						fx = 1;
						if(flag == true){
							break;
						}
					}
				}
			}
			printf("%lld ",tz);
		}
		printf("\n");
	}
	return 0;
}

