#include<bits/stdc++.h>
using namespace std;
#define qwe(i,l,r) for(int i=(l);i<=(r);++i)
#define ewq(i,l,r) for(int i=(l);i>=(r);--i)
#define qwex(e,x) for(int e=(x);e;e=ne[e])
#define int ll
#define ll long long
#define ull unsigned ll
#define pii pair<int,int>
#define pc __builtin_popcountll
#define ppc __builtin_popcount
#define i128 __int128
#define low(x) ((x)&(-x))
#define fir first
#define sec second
inline int read(){
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){
		f=ch=='-'?-f:f;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<3)+(x<<1)+(ch^48);
		ch=getchar();
	}
	return f*x;
}
const int N=15,mod=1e9+7;
int n;
map<vector<int>,int>f;
bool v[N];
void dfs(vector<int>b){
	//~ puts("awa");
	f[b]=1;
	//~ puts("ouo");
	//~ cout<<n<<'\n';
	qwe(i,1,n){
					//~ puts("qwq");
		if(!v[i]){
			v[i]=1;
			qwe(l,1,i){
				qwe(r,i,n){
			vector<int>a=b;
					qwe(j,l,r)a[j]=i;
					dfs(a);
				};
			};
			v[i]=0;
		}
	}
}
vector<int>a;
int c[N*N],pw[N*N],p;
void solve(){
	f.clear();
	memset(c,0,sizeof c);
	n=read();p=read();
	pw[0]=1;
	qwe(i,1,n*n)pw[i]=pw[i-1]*p%mod;
	a.resize(n+1);
	qwe(i,1,n)a[i]=read();
	dfs(a);
	for(auto u:f){
		a=u.fir;
		int sum=0;
		//~ qwe(i,1,n)cout<<a[i]<<' ';cout<<'\n';
		qwe(i,1,n)sum+=a[i];
		++c[sum];
	}
	int ans=0;
	qwe(i,0,n*n)(ans+=pw[i]*c[i]%mod)%=mod;
	cout<<ans<<'\n';
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	read();
	int T=read();
	while(T--)solve();
}
