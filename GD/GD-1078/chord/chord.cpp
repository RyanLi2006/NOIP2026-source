#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a,b,o;
set <int> s;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		s.clear();
		cin>>a>>b;
		if(a>b) swap(a,b);
		int tmp=b-a;
		if(a==b){
			cout<<a<<'\n';continue;
		}
		o=(int)sqrt(tmp)+1;
		for(int i=1;i<=o;i++){
			if(tmp%i==0){
				s.insert(i);
				s.insert(tmp/i);
			}
		}
		int ans=1e18;
		for(auto y:s){
			int x=(b%y==0?0:y-b%y);
			int ta=a+x,tb=b+x;
			ans=min(ans,ta*tb/__gcd(ta,tb));
		}
		cout<<ans<<'\n';
	}
	return 0;
}
