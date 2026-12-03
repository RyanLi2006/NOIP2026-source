#include <bits/stdc++.h>
using namespace std;
#define int long long
#define inf 0x3f3f3f3f3f3f3f3fll
#define For(i,l,r) for(int i=(l);i<=(r);++i)
#define Rof(i,l,r) for(int i=(l);i>=(r);--i)
bool M_S;
namespace cjr2010{
	const int mod=(int)(1e9+7);
	int qpow(int a,int b){
		int c=1;
		for(;b;a=a*a%mod,b>>=1) if(b&1) c=c*a%mod;
		return c;
	}
	void ADD(int&a,int b){if((a+=b)>=mod) a-=mod;}
	namespace SUB0{
		const int N=5005;
		int n,p,a[N],ans;
		unordered_set<int> vis;
		void dfs(int s){
			if(vis.count(s)) return ;
			vis.insert(s);
			int tmp=s,S=0;
			Rof(i,n,1) a[i]=tmp%(n+1),tmp/=n+1,S+=a[i];
			ADD(ans,qpow(p,S));
			For(l,1,n){
				For(x,l,n){
					For(r,x,n){
						int tmp=s;
						Rof(i,n,1) a[i]=tmp%(n+1),tmp/=n+1;
						For(i,l,r) a[i]=x;
						tmp=0;
						For(i,1,n) tmp=tmp*(n+1)+a[i];
						dfs(tmp);
					}
				}
			}
		}
		void MAIN1(){
			cin>>n>>p;
			For(i,1,n) cin>>a[i];
			int s=0;
			For(i,1,n) s=s*(n+1)+a[i];
			ans=0;
			dfs(s);
			cout<<ans<<"\n";
		}
		void _MAIN1(){
			vis.clear();
		}
		void MAIN(int T){
			For(_,1,T) MAIN1(),_MAIN1();
		}
	}
	int SUB,T;
	void MAIN(){
		cin>>SUB>>T;
		SUB0::MAIN(T);
	}
}
bool M_T;
signed main(){
	freopen("bird.in","r",stdin),freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);cjr2010::MAIN();
	cerr<<(&M_S-&M_T)/1048576.0<<"MiB\n";
	return 0;
}