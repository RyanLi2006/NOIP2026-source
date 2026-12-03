#include <bits/stdc++.h>
using namespace std;

#define fre

namespace zyc{
	#define rep(i,l,r) for(int i=(l);i<=(r);i++)
	#define per(i,r,l) for(int i=(r);i>=(l);i--)
	#define pb push_back
	typedef long long ll;
	const int N=5e3+6,MOD=1e9+7;
	inline int  add (int  a,int b){return (0ll+a+b)%MOD;}
	inline void addt(int &a,int b){a=(0ll+a+b)%MOD;}
	inline int  mul (int  a,int b){return 1ll*a*b%MOD;}
	inline void mult(int &a,int b){a=1ll*a*b%MOD;}
	int n,p,a[N],b[N],c[N];
	int pp[N];
	int ans,res;
	bool check(){
		bool f;
		int l,r;
		rep(i,1,n)c[i]=b[i];
		do{
			f=0;
			rep(i,1,n){
				if(c[i]==-1||c[i]==i){
					l=r=i;
					while(c[l]==-1||c[l]==i){
						if(c[l]==i)f=1;
						c[l]=-1,l--;
					}
					while(c[r]==-1||c[r]==i){
						if(c[r]==i)f=1;
						c[r]=-1,r++;
					}
				}
			}
		}while(f);
		rep(i,1,n)if(c[i]!=-1&&c[i]!=a[i])return 0;
		return 1;
	}
	int calc(){
		res=0;
		rep(i,1,n)res+=b[i];
		return pp[res];
	}
	void dfs(int id){
		if(id==n+1){
			if(check()){
				addt(ans,calc());
			}
			return;
		}
		rep(i,0,n){
			b[id]=i;
			dfs(id+1);
		}
	}
	void run(){
		cin>>n>>p;
		pp[0]=1;
		rep(i,1,n*n)pp[i]=mul(pp[i-1],p);
		rep(i,1,n)cin>>a[i];
		ans=0;
		dfs(1);
		addt(ans,MOD);
		cout<<ans<<'\n';
	}
	int main(){
		int c,t;cin>>c>>t;
		while(t--)run();
		return 0;
	}
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	#ifdef fre
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	#endif
	zyc::main();
	return 0;
}
