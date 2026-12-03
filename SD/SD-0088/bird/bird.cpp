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
	int C,T,n,P[N*N],A[N],a[N];
	mt19937 gen(time(0));
	int rnd(int l,int r){
		if(l==r) return l;
		return (gen()%(r-l+1)+l);
	}
	
	unsigned ll hashh(){
		unsigned ll res=0,t=1;
		for(int i=1;i<=n;i++){
			res+=t*a[i];
			t=t*base;
		}
		return res;
	}
	int calc(){
		int res=0;
		for(int i=1;i<=n;i++) res+=a[i];
		return P[res];
	}
	
	void Solve(){
		cin>>n>>P[1];P[0]=1;
		for(int i=2;i<=(n+1)*n;i++) P[i]=P[i-1]*P[1]%mod;
		for(int i=1;i<=n;i++) cin>>A[i];
		set<unsigned ll> st;
		int ans=0;
		for(int t=1;t<=1000;t++){
			for(int i=1;i<=n;i++) a[i]=A[i];
			int num=rnd(0,100);
			for(int j=1;j<=num;j++){
				int l=rnd(1,n),r=rnd(1,n);
				if(l>r) swap(l,r);
				int x=rnd(l,r);
				for(int i=l;i<=r;i++) a[i]=x;
			}
			unsigned tmp=hashh();
			if(st.count(tmp)){
				
			}else{
				st.insert(tmp);
				ckadd(ans,calc());
			}
		}
		cout<<ans<<"\n";
	}
	
	signed main(){
		ios::sync_with_stdio(0);cin.tie(0);
		freopen("bird.in","r",stdin);
		freopen("bird.out","w",stdout);
		cin>>C>>T;
		for(int t=1;t<=T;t++){
			Solve();
		}
		return 0;
	}
}signed main(){return Zhchz::main();}
/*

*/
