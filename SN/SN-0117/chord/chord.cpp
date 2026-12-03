//SN-0117 孙一铭 西安高新一中实验中学 
#include<bits/stdc++.h>
using namespace std;
constexpr int N = 1e5+5;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t; cin>>c>>t;
	while(t--) {
		long long a,b; cin>>a>>b;
		if(a<b) swap(a,b);
		long long ans=1e18;
		for(int k=0;k<=int(5e5);k++) {
			ans = min(ans,(long long)(a+k)*(b+k)/__gcd(a+k,b+k));
		}
			cout<<ans<<endl;
	}
	
	
	
	
	return 0;
}
