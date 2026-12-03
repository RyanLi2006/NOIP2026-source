#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int a,b;
int gcd(int a,int b){
	if(b==0) return a;
	return gcd(b,a%b); 
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(abs(a-b)==1){
			cout<<a*b/__gcd(a,b)<<'\n';
			continue;
		}
		if(max(a,b)%min(a,b)==0){
			cout<<max(a,b)<<'\n';
			continue;
		}
		int ans=1e18,minx=0,x=0;
		for(int i=0;i<=abs(a-b);i++){
			if((a+i)*(b+i)/gcd(a+i,b+i)<ans){
				ans=(a+i)*(b+i)/__gcd(a+i,b+i);
				minx=i;
			}
		}
		cout<<ans<<'\n';
	}
	return 0;

}
