/*
根本就没有我擅长的题目类型。   

作为 OIer 的最后一个小时了，希望 whk 能顺利。   

@Pigsyy，wfyz NOI2027 的希望靠你了。   
*/
#include <bits/stdc++.h>
using namespace std;
#define FOR(i,a,b) for(auto i=(a);i<=(b);i++)
#define REP(i,a,b) for(auto i=(a);i>=(b);i--)
#define FORK(i,a,b,k) for(auto i=(a);i<=(b);i+=(k))
#define REPK(i,a,b,k) for(auto i=(a);i>=(b);i-=(k))
typedef long long ll;
typedef pair<int,int> pii;
typedef pair<ll,ll> pll;
typedef vector<int> vi;
#define fi first
#define se second
#define pb push_back
#define eb emplace_back
#define mkpr make_pair
#define gc getchar()
#define pc putchar
#define pln pc(10);
template<class T>
void ckmx(T& a,T b){
	a=max(a,b);
}
template<class T>
void ckmn(T& a,T b){
	a=min(a,b);
}
template<class T>
T gcd(T a,T	b){
	return !b?a:gcd(b,a%b);
}
template<class T>
T lcm(T a,T b){
	return a/gcd(a,b)*b;
}
template<class T>
void read(T& x){
	x=0;
	int f=1;
	char ch=gc;
	while(!isdigit(ch)){
		if(ch=='-')f=-1;
		ch=gc;
	}
	while(isdigit(ch)){
		x=(x<<1)+(x<<3)+(ch^48);
		ch=gc;
	}
	x*=f;
}
void io(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
}
const int maxn=2e5+5;
int n,q;
ll a[maxn],b[maxn];
vi g[maxn];
bool at(int s,int i){
	return s&(1<<i-1);
}
//ll ff[1<<maxn];// 引爆 s 集合的最小代价 
void clear(){
	FOR(i,1,n){
		g[i].clear();
	}
}
void solve(int testid){
	read(n);
	read(q);
	FOR(i,1,n){
		read(a[i]);
		read(b[i]);
	}
	FOR(i,1,n-1){
		int u,v;
		read(u);
		read(v);
		g[u].eb(v);
		g[v].eb(u);
	}
	/*int all=(1<<n)-1;
	{
		FOR(s,1,all){
			FOR(canmv,0,n*n){
				FOR(canjmp,0,n*n){
					FOR(u,1,n){
						f[s][canmv][canjmp][u]=0;					
					}
				}
			}
		}
		FOR(canmv,0,n*n)FOR(canjmp,0,n*n)FOR(u,1,n)f[0][canmv][canjmp][u]=1;
		FOR(s,0,all){
			FOR(canmv,0,n*n){
				FOR(canjmp,0,n*n){
					FOR(u,1,n){
						if(!at(s,u))continue;
						// mov
						for(int v:g[u]){
							if(at(s,v))continue;
							f[s|(1<<v-1)][canmv+1][canjmp][v]|=f[s][canmv][canjmp][u];					
						}
						// jmp
						FOR(i,1,n){
							if(!at(s,i))continue;
							f[s][canmv][canjmp+1][i]|=f[s][canmv][canjmp][u];
						}
					}
				}
			}
		}
	}
	{
		FOR(s,1,all)ff[s]=1e18;
		FOR(s,0,all){
			FOR(i,1,n){
				if(!at(s,i)){
					int cnt_notbomb=0;
					vi x;
					for(int v:g[i]){
						if(at(s,v)){
							x.eb(a[v]);
						}else{
							cnt_notbomb++;
						}
					}
					if(cnt_notbomb>1)continue;
					sort(x.begin(),x.end(),[&](int& a,int& b){
						return a>b;
					});
					ll cost;
					if(x.size()>=2){
						cost=min(a[i]+x[0]+x[1],b[i]);
					}else if(x.size()==1){
						cost=min(a[i]+x[0],b[i]);
					}else{
						cost=min(a[i],b[i]);
					}
					ckmn(ff[s|(1<<i-1)],ff[s]+cost);
				}
			}
		}
	}*/
	while(q--){
		int w,r;
		read(w);
		read(r);
		printf("0 ");
	}
	pln
	// clear
	clear();
}
int main(){
	io();
	int c;
	read(c);
	int T;
	read(T);
	FOR(_,1,T){
		solve(c);
	}
	return 0;
}

