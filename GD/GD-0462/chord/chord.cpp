#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		int lcm=a*b;
		for(int x=0;x<=abs(a-b);x++){
			int aa=a+x,bb=b+x; 
			int nlm=aa/__gcd(aa,bb)*bb;
			lcm=min(lcm,nlm);
		}
		cout<<lcm<<"\n";
	}
	return 0;
}
