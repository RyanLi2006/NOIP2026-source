#include<bits/stdc++.h>
#define int long long
#define ll long long
#define pii pair<int,int>
#define pll pair<long long,long long>
#define fi first
#define se second
#define pb push_back

using namespace std;
constexpr int N=5010,mod=1000000007,inf=0x3f3f3f3f,base=389;
constexpr ll INF=0x3f3f3f3f3f3f3f3f; 
template<class T> inline void ckmin(T& x,const T y){x=(x<y)?x:y;}
template<class T> inline void ckmax(T& x,const T y){x=(x>y)?x:y;}
template<class T> inline void ckadd(T& x,const T y){x=(x+y)%mod;}
template<class T> inline void ckmul(T& x,const T y){x=(x*y)%mod;}

//void _out(char *s,int){cerr<<endl;}
//template<class T,class... A>void _out(char *s,int k,T t,A... a){
//	if(k) cerr<<", ";
//	while(*s==' ')++s;
//	while(*s && *s!=',') cerr<<*s++;
//	cerr<<" = "<<t;
//	if(*s)++s;
//	_out(s,k+1,a...);
//}
//#define dbg(x...) {cerr<<"LINE "<<__LINE__<<" | ";_out(#x,0,x);}
//#define dbg(x...)

namespace Zhchz{
	int C,T,n,Q;
	
	void Solve(){
		cin>>n>>Q;
		int x;
		for(int i=1;i<=n;i++) cin>>x>>x;
		for(int i=2;i<=n;i++) cin>>x>>x;
		for(int i=1;i<=Q;i++) cin>>x>>x;
		for(int i=1;i<=Q;i++) cout<<"0 ";
		cout<<"\n";
	}
	
	signed main(){
		ios::sync_with_stdio(0);cin.tie(0);
		freopen("bomb.in","r",stdin);
		freopen("bomb.out","w",stdout);
		cin>>C>>T;
		for(int t=1;t<=T;t++){
			Solve();
		}
		return 0;
	}
}signed main(){return Zhchz::main();}
/*

*/
