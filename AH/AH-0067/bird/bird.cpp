#include <bits/stdc++.h>
#define rep(i,l,r) for(int i = (l);i <= (r);i++)
#define per(i,l,r) for(int i = (r);i >= (l);i--)
#define pb push_back
#define mk make_pair
#define fi first
#define se second
#define all(x) ((x).begin(),(x).end());
#define SZ(x) ((int)((x).size()))
#define Mod(x) ((x) % P)
#define ModE(x) ((x) %= P)
using namespace std;
using ll = long long;
using db = double;
using PII = pair<int,int>;
using PLL = pair<ll,ll>;
constexpr int infI = 1 << 30;
constexpr ll infL = 1ll << 60;
constexpr db eps = 1e-10;

const int N = 10;

const int P = 1e9 + 7;

int n;

ll p;

vector<int> a;

int c,T;

ll ans = 0;

ll pw[N * N];

map<vector<int>,bool> vis;

void dfs(){
	if(vis.count(a)) return ;
	vis[a] = true;
	vector<int> b(n + 1,0);
	ll sum = 0;
	rep(i,1,n) sum += a[i];
	ModE(ans += pw[sum]);
	rep(i,1,n) b[i] = a[i];
	rep(i,1,n){
		rep(j,i,n){
			rep(x,i,j){
				rep(k,i,j) a[k] = x;
				dfs();
				rep(k,i,j) a[k] = b[k];
			}
		}
	}
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--){
		ans = 0;
		vis.clear();
		scanf("%d%lld",&n,&p);
		pw[0] = 1;
		rep(i,1,n * n) pw[i] = Mod(pw[i - 1] * p);
		a.resize(n + 1);
		rep(i,1,n){
			scanf("%d",&a[i]);
		}
		dfs();
		printf("%lld\n",ans);
	}
	return 0;
}