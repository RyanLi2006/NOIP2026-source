#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,T;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		int a,b;
		cin>>a>>b;
		if(a<b){
			swap(a,b);
		}
		if(a%b==0){
			cout<<a<<'\n';
			continue ;
		}
		int k=a-b;
		if(k==1){
			cout<<a*b<<'\n';
			continue ;
		}
		int ans=a*b/__gcd(a,b);
		if(c>=16&&c<=18){
			int x=(a-b)-b%(a-b);
			ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
			cout<<ans<<'\n';
			continue ;
		}
		for(int x=1;x<=a-b;x++){
			ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
		}
		cout<<ans<<'\n';
	}
	return 0;
}
