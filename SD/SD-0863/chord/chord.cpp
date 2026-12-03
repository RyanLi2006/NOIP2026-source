#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		long long ans=a*b/__gcd(a,b);
		for(long long i=1;i*i<=max(a,b)-min(a,b);i++){
			if((max(a,b)-min(a,b))%i==0){
				long long as=(a-1)/i+1,bs=(b-1)/i+1;
				ans=min(ans,as*bs/__gcd(as,bs)*i);
				if((max(a,b)-min(a,b))%((max(a,b)-min(a,b))/i)==0){
					long long nx=(max(a,b)-min(a,b))/i,as=(a-1)/nx+1,bs=(b-1)/nx+1;
					ans=min(ans,as*bs/__gcd(as,bs)*nx);
				}
			}
		}
		cout<<ans<<"\n"; 
	}
}
