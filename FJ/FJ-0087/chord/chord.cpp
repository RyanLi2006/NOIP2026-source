#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		int a,b;
		cin>>a>>b;
		if(a<b){
			swap(a,b);
		}
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		int t=a-b,sq=sqrt(t),ans=a*b/__gcd(a,b);
		for(int i=1;i<=sq;i++){
			if(t%i==0){
				int k=(b+i-1)/i,x=k*i-b;
				ans=min(ans,(a+x)/i*(b+x));
				int j=t/i;
				k=(b+j-1)/j,x=k*j-b;
				ans=min(ans,(a+x)/j*(b+x));
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
