#include<bits/stdc++.h>
#define int long long 
using namespace std;
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
//	if(c>=10&&c<=12){
//		while(t--){
//			int a,b;
//			cin>>a>>b;
//			cout<<a*b<<'\n';
//		}
//	}
//	else if(1<=c<10){
//		while(t--){
//			int a,b;
//			cin>>a>>b;
//			int ans=3e18;
//			for(int i=0;i<=max(a,b);i++){
//				ans=min(ans,a*b/__gcd(a,b));
//			}
//			cout<<ans<<'\n';
//		}
//	}
//	else{
	while(t--){
		int a,b;
		cin>>a>>b;
		if(a<b)swap(a,b);
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a-b==1){
			cout<<a*b<<'\n';
			continue;
		}
		int del=a-b;
		int ans=3e18;
		for(int i=1;i*i<=del;i++){
			if(del%i)continue;
			int tmpb=(b+i-1)/i*i;//ceil(b/i)*i
			int tmpa=tmpb+del;
			ans=min(ans,tmpb/i*tmpa);
			int j=del/i;
			tmpb=(b+j-1)/j*j;
			tmpa=tmpb+del;
			ans=min(ans,tmpb/j*tmpa);
		}
		cout<<ans<<'\n';
	}
//	}
	return 0;
}
