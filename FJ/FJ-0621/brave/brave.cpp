#include<cstdio>
#include<algorithm>
#include<map>
#define rep(i,l,r) for(int i=(l);i<=(r);++i)
typedef long long ll;
using namespace std;

const int N=5e5+10;
int C,T;
int n,q;
bool vis[N];
map<int,int> mp;

struct monster{
	int x,a;
}M[N];

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
	scanf("%d%d",&C,&T);
	while(T--){
		scanf("%d%d",&n,&q);
		rep(i,1,n){
			scanf("%d",&M[i].a);
		}
		rep(i,1,n){
			scanf("%d",&M[i].x); 
		}
		rep(_,1,q){
			int bg,X;
			ll Ti;
			scanf("%d %d %lld",&bg,&X,&Ti);
			int now=X;
			int dir=1;
			ll force=bg;
			mp.clear();
			rep(i,1,n){
				mp[M[i].x]=M[i].a;
			}
			rep(i,1,n)vis[i]=0;
			rep(_i,1,Ti){
				if(dir==1)++now;
				else --now;
				if(!mp.count(now))continue;
				if(mp[now]>0){
					if(force>=mp[now]){
						force+=mp[now];
						mp[now]=0;
						continue;
					}else{
						dir=-dir;
					}
				}
			}
			printf("%lld ",force);
		}
		putchar('\n');
	}
	return 0;
}

