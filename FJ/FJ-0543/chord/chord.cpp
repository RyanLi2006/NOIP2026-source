#include <bits/stdc++.h>
#define int long long
#define rint register int
#define il inline 
#define ms memset
using namespace std;
int c,t;
int a,b;
int ans;
il int gcd(int a,int b){
	if(b==0) return a;
	return gcd(b,a%b);
}
il void get_a(int val){
	if(val<a) return ;
	ans=min(ans,b+val-a);
	return ;
}
il void sol(){
	cin>>a>>b;
	if(a>b) swap(a,b);
	if(a==b){
		cout<<a<<'\n';
		return ;
	}
	if(b-a==1){
		cout<<a*b<<'\n';
		return ;
	}
	if(b%a==0){
		cout<<b<<'\n';
		return ;
	}
	ans=a*b/gcd(a,b);
	if(a>b-a){
		int w=a%(b-a);
		if(w==0){
			cout<<a*b/(b-a)<<'\n';
			return ;
		}
		cout<<min(ans,(a+(b-a-w))*(b+(b-a-w))/(b-a))<<'\n';
		return ;
	}
	for(rint i=1;i*i<=b-a;i++){
		if((b-a)%i==0){
			get_a(i);
			get_a((b-a)/i);
		}
	}
	cout<<ans<<'\n';
	return ;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		sol();
	}	
	return 0;
} 

