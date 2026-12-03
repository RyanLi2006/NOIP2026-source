#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main(){
	ios::sync_with_stdio(false);cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;cin>>c>>T;
	while(T--){
		int a,b,ans=0x3f3f3f3f3f3f3f3f;cin>>a>>b;
		if(a<b)swap(a,b);
		int l=a/__gcd(a,b)*b;
		if(a-b<=1)cout<<l<<"\n";
		else{ans=l;
			for(int x=1;x<=min(40000ll,ans);x++){
				ans=min(ans,(a+x)/__gcd(a+x,b+x)*(b+x));
			}
			cout<<ans<<"\n";
		}
	}
	return 0;
}