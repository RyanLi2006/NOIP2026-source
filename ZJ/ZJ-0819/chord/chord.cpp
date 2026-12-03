#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,t;cin>>c>>t;
	while(t--){
		int x,y;cin>>x>>y;
		if(x==y){
			cout<<x<<'\n';continue;
		}if(x>y)swap(x,y);
		int m=y-x,w=sqrt(m)+1,ans=1e18;
		for(int i=1;i<=w;++i){
			if(m%i==0){
				int l=i,r=m/i;
				int p=ceil(x*1.0/l)*l,q=ceil(y*1.0/l)*l;
				ans=min(ans,p*q/__gcd(p,q));
				//cout<<l<<' '<<p<<' '<<q<<'\n';
				p=ceil(x*1.0/r)*r,q=ceil(y*1.0/r)*r;
				ans=min(ans,p*q/__gcd(p,q));
				//cout<<r<<' '<<p<<' '<<q<<'\n';
			}
		}cout<<ans<<'\n';
	}
	return 0;
} 
