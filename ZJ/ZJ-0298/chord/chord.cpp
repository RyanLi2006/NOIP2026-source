#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		int a,b,ans;
		cin>>a>>b;
		ans=a*b/__gcd(a,b);
		int delta=abs(a-b);
		for(int t=1;t*t<=delta;t++){
			if(delta%t!=0) continue;
			int tt=delta/t;
			int x=t-a%t,y=tt-a%tt;
			ans=min(ans,(a+x)*(b+x)/t);
			ans=min(ans,(a+y)*(b+y)/tt);
		}
		cout<<ans<<endl;
	}

	return 0;
}

