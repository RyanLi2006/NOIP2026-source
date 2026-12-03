#include <bits/stdc++.h>
using namespace std;
const int N = 5e5 + 5;
const long long inf = 1ll << 62;
int n,q;
long long a[N],x[N],b,y,r,tim,add;
bool v;
struct node{
	long long b,y,r,ans;
	bool operator <(const node &x) const{
		if(b == x.b){
			if(y == x.y) return r < x.r;
			return y < x.y;
		}
		return b < x.b;
	}
};
int pre[N],nxt[N];
node c[N];
bool vis[N];
void del(int x){
	vis[x] = false;
	pre[nxt[x]] = pre[x];
	nxt[pre[x]] = nxt[x];
}
int C,T;
void work(){
	scanf("%d%d",&n,&q);
	for(int i = 1; i <= n; i++) scanf("%lld",&a[i]);
	for(int i = 1; i <= n; i++) scanf("%lld",&x[i]);
	for(int i = 1; i <= q; i++){
		scanf("%lld%lld%lld",&b,&y,&r);
		c[i] = {b,y,r};
	}
//	sort(c + 1,c + q + 1);
	x[0] = -inf,x[n + 1] = inf;
	for(int i = 1; i <= q; i++){
		v = true,tim = 0;
		b = c[i].b,y = c[i].y,r = c[i].r,add = 0;
		for(int i = 1; i <= n; i++){
			if(x[i] < y && y < x[i + 1]) add = i;
			pre[i] = i - 1,nxt[i] = i + 1,vis[i] = true;
		}
		pre[0] = 0,nxt[0] = 1,pre[n + 1] = n,nxt[n + 1] = n + 1,vis[0] = vis[n + 1] = true;
//		printf("%d : %lld %lld %lld on %lld\n",i,b,y,r,add);
		while(tim <= r){
			if(a[add] > b && a[nxt[add]] > b) break;
			if(v){
				if(nxt[add] == n + 1) break;
				tim += abs(x[nxt[add]] - y);
				y = x[nxt[add]];
				if(tim > r) break;
				if(a[nxt[add]] <= b){
//					printf("kill %d (%lld on %lld) , b : %lld -> %lld ,time = %lld\n",nxt[add],a[nxt[add]],x[nxt[add]],b,b + a[nxt[add]],tim);
					b += a[nxt[add]];
					add = nxt[add];
					del(add);
				}else v = false;//,printf("defeat on %d (%lld on %lld),b : %lld,time = %lld\n",nxt[add],a[nxt[add]],x[nxt[add]],b,tim);
				
				if(!v){
					do{
						add = nxt[add];
					}while(!vis[add]); 
					add = pre[add];
				}
			}else{
				if(add == 0) break;
				tim += abs(y - x[add]);
				y = x[add];
				if(tim > r) break;
				if(a[add] <= b){
//					printf("kill %d (%lld on %lld) , b : %lld -> %lld,time = %lld\n",add,a[add],x[add],b,b + a[add],tim);
					b += a[add];
					del(add);
					add = pre[add];
				}else v = true;//,printf("defeat on %d (%lld on %lld),b : %lld,time = %lld\n",add,a[add],x[add],b,tim);
				if(v){
					while(!vis[add]) add = pre[add];
//					add = nxt[add];
				}
			}
//			printf("now : add = %lld , pre : %lld, nxt : %lld , %s\n",add,pre[add],nxt[add],v ? "front" : "back");
		}
		printf("%lld",b);
//		printf(" %lld",y);
		if(i == q) printf("\n");
		else printf(" ");
	}
}
int main(){
//	freopen("brave5.in","r",stdin);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--) work();
	return 0;
}
