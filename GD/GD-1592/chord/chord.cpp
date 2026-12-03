#include<bits/stdc++.h>
using namespace std;
int a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,_;
	cin>>c>>_;
	while(_--){
		cin>>a>>b; 
		if(a==b){
			cout<<a<<"\n";continue;
		}
		int u=1,m=0;
		long long ans=1e18;
		for(int i=1;i<=sqrt(abs(a-b));i++){
			if(abs(a-b)%i!=0)continue;
			u=i;
			m=(u-(a%u))%u; 
			ans=min(ans,1LL*(a+m)/u*(b+m));
			u=abs(a-b)/i;
			m=(u-(a%u))%u; 
			ans=min(ans,1LL*(a+m)/u*(b+m));
		} 
		cout<<ans<<"\n";
	}
	return 0;
} 
