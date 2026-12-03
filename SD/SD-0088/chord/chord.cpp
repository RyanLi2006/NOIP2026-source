#include<bits/stdc++.h>
#define int long long
#define ll long long
#define pii pair<int,int>
#define pll pair<long long,long long>
#define fi first
#define se second
#define pb push_back

using namespace std;
constexpr int N=100010,mod=1000000007,inf=0x3f3f3f3f;
constexpr ll INF=0x3f3f3f3f3f3f3f3f; 
template<class T> inline void ckmin(T& x,const T y){x=(x<y)?x:y;}
template<class T> inline void ckmax(T& x,const T y){x=(x>y)?x:y;}
template<class T> inline void ckadd(T& x,const T y){x=(x+y)%mod;}
template<class T> inline void ckmul(T& x,const T y){x=(x*y)%mod;}

namespace Zhchz{
	int C,T,A,B;
	
	int d[40],c[40],tot=0;
	int ans;
	
//	int cnt=0;
	void dfs(int x,int D){
		if(x>tot){
//			++cnt;cerr<<"Try: "<<D<<endl;
			int k=(A+D-1)/D;
			int X=k*D-A;
			int Gcd=__gcd(B-A,A+X);
			ckmin(ans,(A+X)/Gcd*(B+X));
			return;
		}
		int cur=1;
		for(int i=0;i<=c[x];i++,cur*=d[x]){
			dfs(x+1,D*cur);
		}
	}
	
	void Solve(){
		cin>>A>>B;
		if(A>B) swap(A,B);
		int C=(B-A);
		int t=C;tot=0;
		for(int i=2;i*i<=C;i++){
			if(t%i==0){
				d[++tot]=i;c[tot]=0;
				while(t%i==0) ++c[tot],t/=i;
			}
		}
		if(t>1){
			d[++tot]=t;c[tot]=1;
		}
//		for(int i=1;i<=tot;i++) cerr<<d[i]<<" : "<<c[i]<<endl;
		ans=A/__gcd(A,B)*B;
		dfs(1,1);
		cout<<ans<<"\n";
	}
	
	signed main(){
		ios::sync_with_stdio(0);cin.tie(0);
		freopen("chord.in","r",stdin);
		freopen("chord.out","w",stdout);
		cin>>C>>T;
		while(T--) Solve();
		return 0;
	}
}signed main(){return Zhchz::main();}
