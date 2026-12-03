#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int a,b;
int gcd(int a,int b) {
	if(!b) return a;
	return gcd(b,a%b);
}
signed main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--) {
		cin>>a>>b;
		if(a<b) swap(a,b);
		if(a-b==1) {
			cout<<a*b<<"\n";
			continue;
		}
		if(a==b) {
			cout<<a<<"\n";
			continue;
		}
		if(b==1) {
			cout<<a<<"\n";
			continue;
		}
		int ans=100000000000000000;
		if(a-2*b>0) {
			ans=min(ans,2*(a-b));
			int k=a-b;
			for(int i=2; i*i<=k; i++) {
				if(k%i==0) {
					if(k/i>=b) {
						ans=min(ans,(k/i+k)*(k/i)/gcd(k/i+k,k/i));
					}
				}
			}
			cout<<ans<<"\n";
		}else{
			int k=a-b;
			for(int i=2;;i++){
				if(i*k>=b){
					ans=(k*i+k)*(k*i)/gcd(k*i+k,k*i);
					cout<<ans<<"\n";
					break;
				}
			}
		}
	}
	return 0;
}
