#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(int i=1,a,b;i<=t;i++){
		cin>>a>>b;
		if(a==b) {cout<<b<<endl;continue;}
		if(a>b) a^=b^=a^=b;int rr=1;
		for(int k=2;k*k<=a;k++) if(a%k==0&&b%k==0) rr=k;
		int ans=a*b/rr;
		for(int x=1;x*x<=b-a;x++){
			if((b-a)%x) continue;
			int awa=a/x;
			awa=awa*x+x-a;
			ans=min(ans,(a+awa)*(b+awa)/x);
			int ww=(b-a)/x;
			awa=a/ww;
			awa=awa*ww+ww-a;
			ans=min(ans,(a+awa)*(b+awa)/ww);
		}
		cout<<ans<<endl;
	}
}
