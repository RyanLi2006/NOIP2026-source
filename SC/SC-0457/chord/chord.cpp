#include<bits/stdc++.h>
#define ll long long 
using namespace std;

int t,c; 
inline ll __lca(ll a,ll b){
	ll gcd=__gcd(a,b);
	return a*b/gcd;
}

inline bool ifzhishu(ll a){
	if(a==0||a==1) return false;
	for(int i=2;i<=sqrt(a);i++){
		if(a%i==0) return false;
	}
	return true;
} 

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		ll a,b;
		
		int tot=0;
		
		cin>>a>>b;
		if(a<b) swap(a,b);
		
		ll dis=a-b;
		ll tmp=0;
		if(ifzhishu(dis)){
			if(a%dis==0&&b%dis==0){
				cout<<a*b/dis<<'\n';
				continue;
			}
			tmp=dis*2;
		}
		
		ll minn=a*b;
		for(int x=0;x<=1000000;x++){
			ll lca=__lca(a+x,b+x);
//			minn=min(lca,minn);
			
			
			if(lca<minn) minn=lca,tot=x;
			
		}
		if(tmp==0) cout<<minn<<'\n';
		else cout<<min(minn,tmp)<<'\n';
//		
	}
	return 0;
} 