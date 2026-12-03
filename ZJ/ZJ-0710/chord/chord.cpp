#include<bits/stdc++.h>
#define int long long
using namespace std;
int a,b;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int T;cin>>T>>T;
	while(T--){
		cin>>a>>b;
		if(a==b){
			cout<<b<<"\n";continue;
		}
		if(a>b)swap(a,b);
		int z=a%(b-a);
		int s=sqrt(b-a),ans=a/__gcd(a,b)*b;
		for(int i=a+1;i<=s;i++){
			if((b-a)%i==0){
				ans=min(ans,i/__gcd(i,i-a+b)*(i-a+b));
			}
		}
		for(int i=min((z?(b-a)/z:LLONG_MAX),s);i>=1;i--){
			if((b-a)%i==0){
				int x=(b-a)/i-z;
				ans=min(ans,(a+x)/__gcd(a+x,b+x)*(x+b));
			}
		}
		cout<<ans<<"\n";
	}
    return 0;
}
// I have 2 log solution on T2(maybe 80~100?) but no solution on T1 /ll
// maybe I will AFO soon.