#include<bits/stdc++.h>
#define F(i,a,b) for(int i=(a),i##end=(b);i<=i##end;++i)
#define dF(i,a,b) for(int i=(a),i##end=(b);i>=i##end;--i)
#define ll long long
#define ull unsigned long long
#define fi first
#define se second
#define mkp make_pair
#define all(x) x.begin(),x.end()
#define SZ(x) ((int)x.size())
#define inf 1000000000
#define infll 1000000000000000000ll
using namespace std;
template<typename T>inline void chkmax(T&x,const T&y){ x=max(x,y); }
template<typename T>inline void chkmin(T&x,const T&y){ x=min(x,y); }
bool ST;
void fre(){
	freopen("bird.in","r",stdin),freopen("bird.out","w",stdout);
}
int testid;
const int mod=1e9+7,maxn=5005;
inline int qpow(int x,ll y){ int res=1;for(;y;y>>=1,x=1ull*x*x%mod)if(y&1)res=1ull*res*x%mod;return res; }
inline int add(int x,int y){ return x+y>=mod?x+y-mod:x+y; }
inline int sub(int x,int y){ return x>=y?x-y:x+mod-y; }
inline void inc(int&x,int y){ x=x+y>=mod?x+y-mod:x+y; }
inline void dec(int&x,int y){ x=x>=y?x-y:x+mod-y; }
int n,q,ans,a[maxn];
map<vector<int>,int>mp;
void dfs(vector<int>v){
	if(mp.count(v))return;
	mp[v]=1;
	int su=0;
	for(int&i:v)su+=i;
	inc(ans,qpow(q,su));
	F(x,1,n)F(l,1,x)F(r,x,n){
		vector<int>nv=v;
		F(i,l-1,r-1)nv[i]=x;
		dfs(nv);
	}
}
void solve(int cid){
	cin>>n>>q,mp.clear(),ans=0;
	F(i,1,n)cin>>a[i];
	vector<int>A;
	F(i,1,n)A.push_back(a[i]);
	dfs(A),cout<<ans<<'\n';
}
bool ED;
signed main(){
	fre(),ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int T=1;cin>>testid>>T;
	F(i,1,T)solve(i);
	cerr<<"time used: "<<((double)clock()/CLOCKS_PER_SEC)<<endl;
	cerr<<"memory used: "<<(abs(&ST-&ED)/1024.0/1024.0)<<" MiB"<<endl;
}
// g++ c.cpp -o a -std=c++14 -O2