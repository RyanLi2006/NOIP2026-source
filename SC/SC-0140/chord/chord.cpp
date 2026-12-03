#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int cid,T;cin>>cid>>T;
	while(T--){
		int x,y;cin>>x>>y;
		if(x<y) swap(x,y);
		if(x==y){
			cout<<x<<'\n';
			continue;
		}
		int A=x-y,ans=x*y/__gcd(x,y);
		for(int i=1;i*i<=A;i++){
			if(A%i) continue;
			int a=(y/i+1)*i-y;
			if(a>=0) ans=min(ans,(x+a)*(y+a)/i);
			int b=A/i;
			a=(y/b+1)*b-y;
			if(a>=0) ans=min(ans,(x+a)*(y+a)/b);
		}
		cout<<ans<<'\n';
	}
	return 0;
}