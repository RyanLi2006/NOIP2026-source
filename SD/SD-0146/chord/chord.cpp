#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)	swap(a,b);
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		long long ans=2000000000000000000;
		for(long long i=1;i*i<=b-a;i++){
			if((b-a)%i)	continue;
			long long x=(a+i-1)/i*i-a;
			ans=min(ans,(a+x)*(b+x)/i);
			x=(a+((b-a)/i)-1)/((b-a)/i)*((b-a)/i)-a;
			ans=min(ans,(a+x)*(b+x)/((b-a)/i));
		}
		cout<<ans<<'\n';
	}
	return 0;
}
