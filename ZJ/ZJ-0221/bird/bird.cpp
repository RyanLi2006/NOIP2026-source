#include<bits/stdc++.h>
#define For(i,j,k) for(int (i)=(j);(i)<=(k);++(i))
#define dFor(i,j,k) for(int (i)=(j);(i)>=(k);--(i))
#define FIO(s) freopen(s".in","r",stdin),freopen(s".out","w",stdout)
#define int long long
#define umap unordered_map
#define mk make_pair
#define lwb lower_bound
#define upb upper_bound
#define eb emplace_back
#define All(arr,n) arr+1,arr+(n)+1
#define all(ve) ve.begin(),ve.end()
using namespace std;
typedef pair<int,int> pii;
typedef double db;
typedef unsigned long long ull;
typedef __int128 i128;
const int _=5005,mod=1e9+7,base=20280031,inf=1e18;
template<class T>inline void cmax(T &x,const T &y){if(y>x) x=y;}
template<class T>inline void cmin(T &x,const T &y){if(y<x) x=y;}
inline void madd(int &x,const int &y){x=(x+y)%mod;}
inline void mmul(int &x,const int &y){x=(x*y)%mod;}
namespace DEBUG{
	template<class T>inline void _debug(const char *s,T x){cerr<<s<<'='<<x<<endl;}
	template<class T,class...Nxt>void _deubg(const char *s,T x,Nxt...nxt){
		int d=0; while(*s!=','||d) d+=*s=='(',d-=*s==')',cerr<<*s++;
		cerr<<'='<<x<<',',_debug(s+1,nxt...);
	}
	#define debug(...) _debug(#__VA_ARGS__,__VA_ARGS__)
}

bool M_st; using namespace DEBUG;
int n,p,a[_];
inline int Qpow(int x,int k){int res=1; while(k){if(k&1) mmul(res,x); mmul(x,x),k>>=1;} return res;}
namespace A{
	int ans,mp[1000005];
	inline int Hash(int x,int y,int z){return x*(n+1)*(n+1)+y*(n+1)+z;}
	int dg(int d,int sum){
		if(d==n+1) return Qpow(p,sum);
		int H=Hash(sum,d,a[d]); if(~mp[H]) return mp[H];
		int res=0; for(a[d]=a[d-1];a[d]<=n;++a[d]) madd(res,dg(d+1,sum+a[d])); return mp[H]=res;
	}
	inline int solve(){
		cin>>n>>p,ans=0,memset(mp,-1,sizeof(mp)); For(i,1,n) cin>>a[i];
		For(i,1,n) madd(ans,dg(2,a[1]=i)); return ans;
	}
}
namespace bl{
	int ans,mp[1000005];
	inline int Hash(int x,int y,int z){if(z==-1) z=n+1; return x*(n+2)*(n+2)+y*(n+2)+z;}
	int dg(int d,int sum,int pre){
		if(d==n+1) return Qpow(p,sum);
		int H=Hash(sum,d,pre); if(~mp[H]) return mp[H];
		int res=a[d]<d&&a[d]^pre?dg(d+1,sum+a[d],-1):0; if(~pre) madd(res,dg(d+1,sum+pre,pre));
		For(i,d,n) madd(res,dg(i+1,sum+(i-d+1)*i,i)); return mp[H]=res;
	}
	inline int solve(){
		cin>>n>>p,ans=0,memset(mp,-1,sizeof(mp)); For(i,1,n) cin>>a[i];
		return dg(1,0,-1);
	}
}
bool M_ed; signed main(){
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0); FIO("bird");
	int sib,T; cin>>sib>>T;
	if(sib==3) while(T--) cout<<A::solve()<<'\n';
	while(T--) cout<<bl::solve()<<'\n';
	return cerr<<"memory used: "<<fixed<<setprecision(3)<<(fabs(&M_ed-&M_st)/1048576.0)<<"MB\n",0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0

*/

