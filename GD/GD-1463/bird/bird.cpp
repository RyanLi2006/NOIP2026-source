#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef long double ld;
#define freop(s) freopen(s".in","r",stdin);freopen(s".out","w",stdout);
#define endl '\n'
#define lb(x) ((x)&-(x))
#define inf 0x7f7f7f7f
#define pii pair<int,int>
#define fir first
#define sec second
const int N=5005;
const ll mod=998244353;
int C,T,n,p,a[N],b[N];
ll pw[N],f[N];
struct tree_array{
	int sm[N];
	public:
	inline void init(){
		memset(sm,0,sizeof(sm));
	}
	inline void add(int x){
		if(!x) return;
		while(x<=n) ++sm[x],x+=lb(x);
	}
	inline int ask(int x){
		if(x<=0) return 0;
		int res=0;
		while(x) res+=sm[x],x-=lb(x);
		return res;
	}
}ta;

inline ll md(ll asd){return asd-(asd>=mod)*mod;}
inline ll ksm(ll a,ll b){
	ll c=1;
	while(b){
		if(b&1) c=c*a%mod;
		b>>=1,a=a*a%mod;
	}
	return c;
}

int main(){
	cin.tie(0)->ios::sync_with_stdio(0);
	cout.tie(0);
//	freopen("bird1.in","r",stdin);
//	freop();
//↑以上为初始化↑
//-------------------------------------------------
	cin >> C >> T;
	while(T--){
		cin >> n >> p,pw[0]=1,f[0]=1;
		for(int i = 1;i<=n*n;++i) pw[i]=pw[i-1]*p%mod;
		for(int i = 1;i<=n;++i) cin >> a[i];
		for(int i = 1,j;i<=n;++i){
			f[i]=0,j=i-1,ta.init();
			int t=0;
			while(j&&a[j]) ta.add(a[j]),--j;
			for(j;~j;--j)
				if(!a[j]) t=ta.ask(i)-ta.ask(j-1),
					f[i]=md(f[i]+ksm(i-j,t)*ksm(i-j+1,i-j-t)*(j?f[j-1]:1));
				else ta.add(a[j]);
			if(i==n) cout << f[i] << endl;
			else f[i]=md(f[i]+f[i-1]);
		}
	}
	return 0;
}
/*
0 1
3 1
2 1 0
*/
