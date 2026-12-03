#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,x,ans,xa,xb;
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans=1e18;
		cin>>a>>b;
		if(a>b)x=a,a=b,b=x;
		int t=b-a;
		if(!t){
			cout<<a<<"\n";
			continue;
		}
		if(t==1){
			cout<<a*b<<"\n";
			continue;
		}
		for(int i=1;i*i<=t;i++){
			if(t%i==0){
				if(i==1)xa=a,xb=b;
				else xa=a+(i-a%i),xb=b+(i-b%i);
				ans=min(ans,xa*xb/__gcd(xa,xb));
				xa=a+(t/i-a%(t/i)),xb=b+(t/i-b%(t/i));
				ans=min(ans,xa*xb/__gcd(xa,xb));
			}
		}
//		a+=(t-a%t);
//		b+=(t-b%t);
		cout<<ans<<"\n";
	}
	return 0;
}
/*
min((a+x)*(b+x)/__gcd(a+x,b+x))
*/