#include <iostream> 
#include <cstdio>
#include <algorithm>
#include <cstring> 
#include <string> 
#define mems(x,v)  memset(x,v,sizeof(x))
#define fileio(x) freopen(#x".in","r",stdin);freopen(#x".out","w",stdout)
using namespace std;
namespace BaoTx{
	using ll=long long;
	const ll INF=1e18;
	ll g(ll x,ll y){
		if(y==0) return x;
		return g(y,x%y);
	}
	ll lc(ll x,ll y){
		return x/g(x,y)*y;
	}
	void main(){
		ll c,t;
		cin>>c>>t;
		while(t--){
			ll x,y;
			cin>>x>>y;
			if(x>y) swap(x,y);
			ll p=y-x;
			if(p==0) cout<<x<<"\n";
			else if(p==1) cout<<x*y<<"\n";
			else{
				if(16<=c&&c<=18){
					ll b=y/p;
					if(y%p) b++;
					cout<<b*p<<"\n";
				}else{
					ll ans=INF;
					for(int i=0;i<=p;i++){
						ans=min(ans,lc(x+i,y+i));
					}
					cout<<ans<<"\n";
				}
			}
		}
	}
} 
int main(){
	fileio(chord);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	BaoTx::main();
	return 0;
}
