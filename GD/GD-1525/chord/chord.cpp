#include<bits/stdc++.h>
using namespace std;
#define mian main
#define int long long
int c,t,a,b;
signed mian () {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		int ans=9223372036854775800;
		cin>>a>>b;
		for(int i=0;i<=abs(a-b);i++){
			ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
		}
		cout<<ans<<endl;
	}
	return 0;
}
