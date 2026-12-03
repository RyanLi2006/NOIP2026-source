#include<bits/stdc++.h>
using namespace std;
#define int long long 
int A_number,a,b;
inline void solve(){
	cin>>a>>b;
	if(a<b) swap(a,b);
	int t=a-b,ans=a/__gcd(a,b)*b;
	for(int d=1;d*d<=t;d++)
		if(t%d==0){
			int D=t/d;
			int x=(d-a%d)%d;
			ans=min(ans,(a+x)/d*(b+x));
			x=(D-a%D)%D;
			ans=min(ans,(a+x)/D*(b+x));
		}
	cout<<ans<<"\n";
}
signed main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int t;
	cin>>A_number>>t;
	while(t--) solve();
	return 0;
} 
// 8:38 会 T1 
// 比较简单，心态稳住，加油！！！ 
// 8:42 写完 