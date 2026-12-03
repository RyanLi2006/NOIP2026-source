#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+10;
const int INF=0x3f3f3f3f;
int gcd(int a,int b){
	while(b){
		int t=a%b;
		a=b;
		b=t;
	}
	return a;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(abs(a-b)==1) {
			int ans=a*b;
			cout<<ans<<endl;
			continue; 
		}
		if(a>b&&a%b==0){
			cout<<a<<endl;
			continue;
		} 
		if(a<b&&b%a==0){
			cout<<b<<endl;
			continue;
		} 
		int ans=a*b/gcd(a,b);
		for(int x=1;x<=5e4;x++){
			ans=min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
		}
		cout<<ans<<endl;
	}
	return 0;
}
