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
const int _=1000005,mod=1e9+7,base=20280031,inf=1e18;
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
int a,b,c;
inline int solve(){
	cin>>a>>b; if(a==b) return a; if(a<b) swap(a,b); int c=a-b,ans=a*b/__gcd(a,b);
	int K=(b+c-1)/c,x=K*c-b; cmin(ans,(a+x)/c*(b+x));
	int sq=sqrt(c); For(i,1,sq) if(c%i==0){if(b<=i) x=i-b,cmin(ans,(a+x)/i*(b+x)); if(b<=c/i) x=c/i-b,cmin(ans,(a+x)/(c/i)*(b+x)); }
	return ans;
}
bool M_ed; signed main(){
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0); FIO("chord");
	int sib,T; cin>>sib>>T; while(T--) cout<<solve()<<'\n';
	return cerr<<"memory used: "<<fixed<<setprecision(3)<<(fabs(&M_ed-&M_st)/1048576.0)<<"MB\n",0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

12
9
10
10
18
999999999000000000
1200000

*/

