#include<bits/stdc++.h>
using namespace std;
const long long inf = 0x3f3f3f3f3f3f3f3f;
void solve(){
	long long a,b,ans = inf;
	cin>>a>>b;
	if(a>b) swap(a,b);
	long long x = b-2*a;
	if(b<2*a){
		long long k = __gcd(a+x,b+x);
		if(k!=0) x = (x%k+k)%k;
		else x = 0;
		long long g = __gcd(a+x,b+x);
		ans = (a+x)/g*(b+x);
	}
	if(b>=2*a){
		int k = b/a;
		int w = (b-a);
		for(int i = k;i>1;i--){
			if(w%(i-1)==0){
				long long x = w/(i-1)-a;
				long long g = b+x;
				ans = min(ans,g);
				break;
			}
		}
	}
	cout<<ans<<'\n';
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
/*0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/
