#include<bits/stdc++.h>
#define pr pair<int,int>
#define fi first
#define se second
#define int long long
using namespace std;
const int N = 30;
const int mod = 1e9 + 7;

int n,p,ans = 0;
int a[N],b[N],c[N];
bool vis[N];

vector<pr> g;

void add(int x,int k){ while(x <= n) c[x] += k,x += x & -x;}
int ask(int x){ int sum = 0; while(x) sum += c[x],x -= x & -x; return sum; }

int qpow(int x,int k){
	int sum = 1;
	while(k){
		if(k & 1) sum = sum * x % mod;
		x = x * x % mod;
		k >>= 1;
	}
	return sum;
}

void ad(int l,int r){
	if(l > r) swap(l,r);
	pr x = {l,r};g.push_back(x);
	if(l == 0) l = 1;
	add(l,1);add(r+1,-1);
}

bool cmp(pr x,pr y){
	if(x.fi == y.fi) return x.se < y.se;
	return x.fi < y.fi;
}

void get(){
	for(int i = 1;i <= n;i++) if(!b[i] && a[i]) return;
	memset(vis,0,sizeof(vis));
	memset(c,0,sizeof(c));
	int sum = 1,cnt = 0;g.clear();
	while(sum){
		sum = 0;cnt++;
		for(int i = 1 ;i <= n;i++) if(!vis[i] && (a[i] != b[i] || ask(i))) ad(i,b[i]),sum++,vis[i] = 1;
	}
	for(int i = 1;i <= n;i++) if(ask(i) && !b[i]) return;
	sort(g.begin(),g.end(),cmp);
	int rr = 0,flag = 1;
	for(int i = 0;i < g.size();i++){
		pr x = g[i];
		if(i && x.fi == g[i-1].fi && x.se == g[i-1].se) { flag = 0;break;}
		if(x.fi < rr && x.se > rr) { flag = 0;break;}
		rr = max(rr,x.se);
	}
	if(flag){
		sum = 0;
		for(int i = 1;i <= n;i++) sum += b[i];
		ans = (ans + qpow(p,sum)) % mod;
	}
}

void dfs(int num){
	if(num == n + 1) { get();return;}
	for(int i = 0;i <= n;i++) b[num] = i,dfs(num + 1);
}

signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin.tie(0) -> sync_with_stdio(0);
	int c,t;cin>>c>>t;
	while(t--){
		cin>>n>>p;ans = 0;
		for(int i = 1;i <= n;i++) cin>>a[i]; 
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}
