#include<bits/stdc++.h>
#define N 500005
#define bug "NOIP2026\n"
using namespace std;
typedef long long ll;

int c,t;
int n,q;
ll a[N],x[N];
ll nxt[N];
ll pre[N];
ll d[N];
ll b,y,r,ti,p;
int rt[N],lt[N];
int u[N];

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		memset(a,0,sizeof(a));
		memset(x,0,sizeof(x));
		scanf("%d%d",&n,&q);
		for(int i = 1 ; i <= n ; i++) scanf("%lld",&a[i]);
		for(int i = 1 ; i <= n ; i++) scanf("%lld",&x[i]);
		for(int i = 1 ; i < n ; i++){
			nxt[i] = a[i+1] - a[i];
			pre[i+1] = nxt[i] * (-1);
			d[i] = x[i+1] - x[i];
		}
		while(q--){
			memset(u,0,sizeof(u));
			scanf("%lld%lld%lld",&b,&y,&r);
			bool f = 0;
			p = -1;
			if(x[1] >= y){
				p = 1;
				ti = x[1] - y;
				f = 1;
			}
			for(int i = 2 ; i <= n ; i++){
				if(f) break;
				if(x[i] == y){
					p = i;
					break;
				}
				if(x[i-1] < y && x[i] > y){
					p = i;
					ti = x[i] - y;
					break;
				}
			}
			if(ti > r || p == -1){
				printf("%lld ",b);
				continue;
			}
			f=0;
			while(ti <= r){
				while(b >= a[p]){
					if(!u[p]) b += a[p],u[p] = 1;
					if(ti + d[p] <= r){
						ti += d[p];
						p++;
					}else break;
					if(p > n){
						f=1;
						break;
					}
				}
				if(ti + d[p] > r || f) break;
				while(b >= a[p-1]){
					if(!u[p-1]) b += a[p-1],u[p-1] = 1;
					if(ti + d[p-1] <= r){
						ti += d[p-1];
						p--;
					}else break;
					if(p == 0){
						f=1;
						break;
					}
				}
				if(f) break;
				if(b < a[p] && b < a[p-1]) break;
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	
	return 0;
}
