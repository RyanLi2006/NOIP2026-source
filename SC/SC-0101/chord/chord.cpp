#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=1e18;
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--){
		int a,b;cin>>a>>b;
		if(a==b){ cout<<a<<"\n";continue;}
		int xx=abs(a-b);
		vector<int> aa;
		for(int i=1;i*i<=xx;i++){
			if(xx%i==0){
				aa.push_back(i);
				if(i*i!=xx) aa.push_back((xx/i));
			}
		}
		int ans=inf;
		for(int x:aa){
			int A=(a+x-1)/x,B=(b+x-1)/x;
		//	cout<<A<<" "<<B<<"\n";
			ans=min(ans,(A*x)/__gcd(A*x,B*x)*B*x);
		}
		cout<<ans<<"\n";
	}
	return 0;
}